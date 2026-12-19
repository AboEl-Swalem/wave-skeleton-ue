#pragma once

#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "EnemyArchetypeData.generated.h"

UCLASS(BlueprintType)
class MYGAME_API UEnemyArchetypeData : public UPrimaryDataAsset
{
    GENERATED_BODY()

public:
    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Enemy")
    FText DisplayName;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Enemy")
    float MaxHealth = 100.f;
};
