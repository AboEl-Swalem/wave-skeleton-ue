#pragma once

#include "CoreMinimal.h"
#include "Engine/DeveloperSettings.h"
#include "WaveGameSettings.generated.h"

UCLASS(Config = Game, DefaultConfig, meta = (DisplayName = "Wave Game Settings"))
class MYGAME_API UWaveGameSettings : public UDeveloperSettings
{
    GENERATED_BODY()

public:
    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Config, Category = "Defaults")
    float DefaultEnemyMaxHealth = 100.f;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Config, Category = "Defaults")
    int32 EnemiesPerWave = 5;
};
