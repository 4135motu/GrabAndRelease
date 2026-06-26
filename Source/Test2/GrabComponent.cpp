#include "GrabComponent.h"
#include "InventorySlot.h"

void UGrabComponent::TryGrab(USceneComponent* AttachTarget)
{
    // --- スロットから取り出す場合の処理 ---
    // （※将来的な拡張用：スロットに格納済みなら、スロット側のStoredItemをクリアする処理もここに必要）

    // 1. ワールド座標を維持したまま、指定されたターゲットに自身のアクターをアタッチ
    GetOwner()->AttachToComponent(AttachTarget, FAttachmentTransformRules::KeepWorldTransform);

    bIsGrabbed = true;
}

/**
 * 現在掴んでいるアクターを離す（スロットに格納するか、その場に落とす）
 */
void UGrabComponent::TryRelease()
{
    // 1. 状態を「離した状態」に更新
    bIsGrabbed = false;

    // 2. 近くに空いているスロットがあるかどうかで分岐
    if (NearbySlot && !NearbySlot->HasItem())
    {
        // 【パターンA】近くに有効なスロットがあり、かつ何も格納されていない場合
        // ⇒ スロットに自身のアクターを格納する（アタッチ処理などはStoreItem側で行う想定）
        NearbySlot->StoreItem(GetOwner());
    }
    else
    {
        // 【パターンB】近くにスロットがない、またはスロットが既に埋まっている場合
        // ⇒ ワールド座標を維持したまま、現在のアタッチ(今回は紫色のcubeを指す)を解除してその場に落とす
        GetOwner()->DetachFromActor(FDetachmentTransformRules::KeepWorldTransform);
    }

    // 3. 離した後は、近くのスロットへの参照を安全にクリア（初期化）する
    NearbySlot = nullptr;
}