#include "HealthComponent.h"
#include "EnemyArchetypeData.h"
#include "WaveGameSettings.h"

void UHealthComponent::InitFromData(UEnemyArchetypeData* Data)
{
    const float DefaultHP = GetDefault<UWaveGameSettings>()->DefaultEnemyMaxHealth;
    CurrentHealth = Data ? Data->MaxHealth : DefaultHP;
    OnHealthChanged.Broadcast(CurrentHealth);
}

void UHealthComponent::ApplyDamage(float Amount)
{
    if (CurrentHealth <= 0.f || Amount <= 0.f) return;

    CurrentHealth = FMath::Max(0.f, CurrentHealth - Amount);
    OnHealthChanged.Broadcast(CurrentHealth);

    if (CurrentHealth == 0.f)
    {
        OnDeath.Broadcast();
    }
}
