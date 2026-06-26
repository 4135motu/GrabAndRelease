#pragma once
#include "CoreMinimal.h"
#include "Components/SphereComponent.h"
#include "GameFramework/Actor.h"
#include "InventorySlot.generated.h"

UCLASS()
class TEST2_API AInventorySlot : public AActor
{
    GENERATED_BODY()

public:
    AInventorySlot();

protected:
    virtual void BeginPlay() override;

public:
    // ★覚える: Overlap用SphereとメッシュはUPROPERTYで公開しておく
    UPROPERTY(VisibleAnywhere) USphereComponent* OverlapSphere;
    UPROPERTY(VisibleAnywhere) UStaticMeshComponent* SlotMesh;

    // 現在格納中のアイテム
    UPROPERTY() AActor* StoredItem = nullptr;

    bool HasItem() const { return StoredItem != nullptr; }
    void StoreItem(AActor* Item);
    AActor* RemoveItem();

private:
    // ★覚える: AddDynamic でバインドする関数のシグネチャは固定
    UFUNCTION()
    void OnOverlapBegin(UPrimitiveComponent* OverlappedComp, AActor* OtherActor,
        UPrimitiveComponent* OtherComp, int32 OtherBodyIndex,
        bool bFromSweep, const FHitResult& SweepResult);

    UFUNCTION()
    void OnOverlapEnd(UPrimitiveComponent* OverlappedComp, AActor* OtherActor,
        UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
};