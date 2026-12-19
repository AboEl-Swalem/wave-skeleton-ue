#include "WaveSubsystem.h"
#include "WaveGameSettings.h"

void UWaveSubsystem::AdvanceWave()
{
    ++CurrentWave;
    OnWaveChanged.Broadcast(CurrentWave);
}

int32 UWaveSubsystem::GetEnemiesPerWave() const
{
    return GetDefault<UWaveGameSettings>()->EnemiesPerWave;
}
