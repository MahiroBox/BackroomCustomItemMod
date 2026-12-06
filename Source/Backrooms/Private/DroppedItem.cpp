#include "DroppedItem.h"
#include "Components/SceneComponent.h"
#include "Components/StaticMeshComponent.h"

ADroppedItem::ADroppedItem(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("DefaultSceneRoot"));
    this->ItemMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Item"));
    this->StartWithPhysicsEnabled = false;
    this->CanPickup = true;
    this->SceneComponent = (USceneComponent*)RootComponent;
    this->ItemMesh->SetupAttachment(RootComponent);
}

void ADroppedItem::UpdatePhysicsLocation() {
}

void ADroppedItem::StopPhysics() {
}

void ADroppedItem::OnEndFocus_Implementation() {
}

void ADroppedItem::OnBeginFocus_Implementation() {
}

void ADroppedItem::EvaluatePhysics_Implementation() {
}


