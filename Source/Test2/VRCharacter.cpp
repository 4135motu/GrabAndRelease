#include "VRCharacter.h"
#include "InventorySlot.h"
#include "GrabComponent.h"
#include "Camera/CameraComponent.h"

AVRCharacter::AVRCharacter()
{
    PrimaryActorTick.bCanEverTick = true;
}

void AVRCharacter::BeginPlay()
{
    Super::BeginPlay();
}

/**
 * コントローラーの位置を基準に、近くにある掴めるオブジェクトを検索して掴む
 */
void AVRCharacter::TryGrab(USceneComponent* AttachTarget)
{
    // 1. コントローラーを所有しているアクター（手など）に重なっているアクターのリストを格納する配列。なぜポインタ型？→ゲームの世界（レベル）に実在するオブジェクトを、複製せずに『あいつだよ』と指し示すため
    TArray<AActor*> Overlapping;

    // 2. 引数で渡された手（AttachTarget）の親アクターを基準に、コリジョンが重なっているアクターをすべて取得
    AttachTarget->GetOwner()->GetOverlappingActors(Overlapping);

    // 3. 重なっているアクターを一つずつループで検証
    for (AActor* Actor : Overlapping)
    {
        // 4. そのアクターが「掴まれる機能（UGrabComponent）」を持っているか探す
        UGrabComponent* Grab = Actor->FindComponentByClass<UGrabComponent>();
        if (Grab)
        {
            // 5. 掴めるコンポーネントが見つかったら、そのオブジェクト側の「掴み処理」を実行
            //    （引数として、この手を渡してアタッチしてもらう）
            Grab->TryGrab(AttachTarget);

            // 6. キャラクター側でも「現在何を掴んでいるか」を覚えておくために変数に保存
            CurrentGrabbed = Grab;

            // 7. 1つ掴んだら探索を終了（多重に掴むのを防ぐ）
            break;
        }
    }
}

/**
 * 現在掴んでいるオブジェクトを離す処理
 */
void AVRCharacter::TryRelease()
{
    // 1. 現在何かを掴んでいる場合のみ処理を行う（安全対策のヌルチェック）
    if (CurrentGrabbed)
    {
        // 2. オブジェクト側の「離された時の処理」を実行（スロット格納か、その場に落とすか判断される）自分自身の関数を呼ぶときは、何もつけずに TryRelease() と書く。ポインタの先の関数を呼ぶときは、相手->TryRelease() と書く。
        CurrentGrabbed->TryRelease();

        // 3. 離し終わったので、キャラクター側の「現在掴んでいるオブジェクト」の参照をクリア（初期化）
        CurrentGrabbed = nullptr;
    }
}