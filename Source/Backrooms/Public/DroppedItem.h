#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Engine/EngineTypes.h"
#include "InteractableInterface.h"
#include "DroppedItem.generated.h"

class USceneComponent;
class UStaticMeshComponent;

UCLASS(Blueprintable)
class BACKROOMS_API ADroppedItem : public AActor, public IInteractableInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* ItemMesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool StartWithPhysicsEnabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool CanPickup;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* SceneComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTimerHandle TimerHandle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTimerHandle EvaluatePhysicsTimerHandle;
    
public:
    ADroppedItem(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void UpdatePhysicsLocation();
    
    UFUNCTION(BlueprintCallable)
    void StopPhysics();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnEndFocus();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnBeginFocus();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void EvaluatePhysics();
    

    // Fix for true pure virtual functions not being implemented
};

