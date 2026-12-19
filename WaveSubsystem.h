#pragma once

#include "CoreMinimal.h"
#include "Subsystems/WorldSubsystem.h"
#include "WaveSubsystem.generated.h"

DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnWaveChanged, int32, NewWave);

UCLASS()
class MYGAME_API UWaveSubsystem : public UWorldSubsystem
{
    GENERATED_BODY()

public:
    UPROPERTY(BlueprintAssignable, Category = "Wave")
    FOnWaveChanged OnWaveChanged;

    UFUNCTION(BlueprintCallable, Category = "Wave")
    void AdvanceWave();

    UFUNCTION(BlueprintPure, Category = "Wave")
    int32 GetCurrentWave() const { return CurrentWave; }

    UFUNCTION(BlueprintPure, Category = "Wave")
    int32 GetEnemiesPerWave() const;

private:
    int32 CurrentWave = 1;
};
