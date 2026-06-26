#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Pawn.h"
#include "VRCharacter.generated.h"

class AInventorySlot;
class UGrabComponent;

UCLASS()
class TEST2_API AVRCharacter : public APawn
{
    GENERATED_BODY()

public:
    AVRCharacter();

protected:
    virtual void BeginPlay() override;

public:
    // ÅöBPÇ©ÇÁÇ‡ê›íËÇ≈Ç´ÇÈÇÊÇ§Ç…EditAnywhere
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Inventory")
    TSubclassOf<AInventorySlot> InventorySlotClass;

    // ÅöBPÇ©ÇÁåƒÇ◊ÇÈÇÊÇ§Ç…BlueprintCallable
    UFUNCTION(BlueprintCallable, Category = "Grab")
    void TryGrab(USceneComponent* AttachTarget);

    UFUNCTION(BlueprintCallable, Category = "Grab")
    void TryRelease();

private:
    UPROPERTY() AInventorySlot* InventorySlot;
    UPROPERTY() UGrabComponent* CurrentGrabbed;
};