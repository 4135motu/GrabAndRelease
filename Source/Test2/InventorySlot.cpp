#include "InventorySlot.h"
#include "Components/SphereComponent.h"
#include "Components/StaticMeshComponent.h"
#include "GrabComponent.h"

AInventorySlot::AInventorySlot()
{
    // 1. アイテムの接近を検知するための球体コリジョン（OverlapSphere）を作成
    OverlapSphere = CreateDefaultSubobject<USphereComponent>(TEXT("OverlapSphere"));
    RootComponent = OverlapSphere; // このスロットの基準点（ルート）にする
    OverlapSphere->SetSphereRadius(100.f); // 検知する半径を100ユニット（1メートル）に設定

    // --- コリジョン（当たり判定）の基本設定 ---
    // QueryOnly：物理的な衝突はせず、重なり（Overlap）の検知のみを行う設定
    OverlapSphere->SetCollisionEnabled(ECollisionEnabled::QueryOnly);
    // このコリジョン自体の種類（チャンネル）を「動く物体（WorldDynamic）」に設定
    OverlapSphere->SetCollisionObjectType(ECollisionChannel::ECC_WorldDynamic);
    // すべての種類（チャンネル）の物体に対して「重なりを検知する（Overlap）」ように設定
    OverlapSphere->SetCollisionResponseToAllChannels(ECollisionResponse::ECR_Overlap);
    // ★重要：重なったときにイベント（OnOverlapBeginなど）を発行することを許可する
    OverlapSphere->SetGenerateOverlapEvents(true);

    // 2. スロットの見た目を表す3Dモデル（StaticMesh）を作成
    SlotMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("SlotMesh"));
    SlotMesh->SetupAttachment(RootComponent); // 球体コリジョンにくっつける
    // 見た目だけなので、このメッシュ自体の当たり判定は完全にオフにする
    SlotMesh->SetCollisionEnabled(ECollisionEnabled::NoCollision);
}

void AInventorySlot::BeginPlay()
{
    Super::BeginPlay();

    // ★ランタイム（ゲーム開始時）に念のためコリジョン設定を再適用して確定させる
    OverlapSphere->SetCollisionEnabled(ECollisionEnabled::QueryOnly);
    OverlapSphere->SetCollisionResponseToAllChannels(ECR_Overlap);
    OverlapSphere->SetGenerateOverlapEvents(true);

    // 球体コリジョンに「何かが重なり始めたとき」と「離れたとき」の通知先（関数）を登録する
    OverlapSphere->OnComponentBeginOverlap.AddDynamic(this, &AInventorySlot::OnOverlapBegin);
    OverlapSphere->OnComponentEndOverlap.AddDynamic(this, &AInventorySlot::OnOverlapEnd);
}

/**
 * 球体コリジョンに何かが重なったときの処理
 */
void AInventorySlot::OnOverlapBegin(UPrimitiveComponent*, AActor* OtherActor,
    UPrimitiveComponent*, int32, bool, const FHitResult&)
{
    // 1. 既にこのスロットにアイテムが収納されている場合は、何もせず終了
    if (HasItem()) return;

    // 2. 重なった相手のアクター（OtherActor）が「掴める機能（UGrabComponent）」を持っているか確認
    UGrabComponent* GrabComp = OtherActor->FindComponentByClass<UGrabComponent>();
    if (!GrabComp) return; // 掴めない一般の物体（壁など）なら無視する

    // 3. 条件が揃ったので、このスロットにアイテムを収納する
    //    （※現在は手で掴んでいるかどうかのチェックをせず、触れたら即格納する設定）
    StoreItem(OtherActor);
}

/**
 * 球体コリジョンから何かが離れたときの処理
 */
void AInventorySlot::OnOverlapEnd(UPrimitiveComponent*, AActor* OtherActor, UPrimitiveComponent*, int32)
{
    // 1. 離れていったアクターが「掴める機能」を持っているか確認
    UGrabComponent* GrabComp = OtherActor->FindComponentByClass<UGrabComponent>();

    // 2. もしそのオブジェクトが「このスロットが一番近いよ」と記憶していたら、
    //    エリア外に出たのでその記憶を消去（初期化）する
    if (GrabComp && GrabComp->GetNearbySlot() == this)
    {
        GrabComp->SetNearbySlot(nullptr);
    }
}

/**
 * 指定されたアイテムをスロットに吸い寄せて固定（収納）する
 */
void AInventorySlot::StoreItem(AActor* Item)
{
    // 1. 収納しているアイテムとしてポインタ（住所）を保存
    StoredItem = Item;

    // 2. アイテムの物理演算と当たり判定を止める（スロットの中で勝手に暴れたり落ちたりしないようにするため）
    UPrimitiveComponent* Root = Cast<UPrimitiveComponent>(Item->GetRootComponent());
    if (Root)
    {
        Root->SetSimulatePhysics(false); // 重力や物理の挙動をオフ
        Root->SetCollisionEnabled(ECollisionEnabled::NoCollision); // 当たり判定をオフ
    }

    // 3. アイテムをスロットの球体コリジョンの位置にカチッとアタッチ（合体）する
    //    SnapToTargetNotIncludingScale：大きさを維持したまま、位置と角度をスロットの基準点にピタッと合わせる
    Item->AttachToComponent(OverlapSphere, FAttachmentTransformRules::SnapToTargetNotIncludingScale);

    // 4. ローカル座標（スロットから見た相対位置）を(0, 0, 0)にして、完全に中心に配置する
    Item->SetActorRelativeLocation(FVector::ZeroVector);
}

/**
 * スロットからアイテムを取り出す（引き抜く）処理
 * @return 取り出されたアイテムのアクターへのポインタ
 */
AActor* AInventorySlot::RemoveItem()
{
    AActor* Item = StoredItem;

    // もしアイテムが収納されていたら
    if (Item)
    {
        // 1. スロットとの親子関係（アタッチ）を解除する（ワールド座標はそのまま維持）
        Item->DetachFromActor(FDetachmentTransformRules::KeepWorldTransform);

        // 2. スロット側の「収納中アクター」の記録を空っぽにする
        StoredItem = nullptr;
    }

    // 取り出したアイテムを呼び出し元（手など）に返す
    return Item;
}