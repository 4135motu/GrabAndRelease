#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "GrabComponent.generated.h"

class AInventorySlot;

UCLASS(ClassGroup = (Custom), meta = (BlueprintSpawnableComponent))
class TEST2_API UGrabComponent : public UActorComponent
{
    GENERATED_BODY()

public:
    // ÉvÉåÉCÉÑÅ[Ç™åƒÇ‘
    void TryGrab(USceneComponent* AttachTarget);
    void TryRelease();

    bool IsGrabbed() const { return bIsGrabbed; }
    AInventorySlot* GetNearbySlot() const { return NearbySlot; }
    void SetNearbySlot(AInventorySlot* Slot) { NearbySlot = Slot; }

private:
    bool bIsGrabbed = false;
    UPROPERTY() AInventorySlot* NearbySlot = nullptr;
};