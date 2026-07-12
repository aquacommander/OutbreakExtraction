#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "OEGameMode.generated.h"

/**
 * AOEGameMode
 *
 * Week-1 default game mode. Spawns the first-person Operator character.
 * GameModeBase (not AGameMode) because the extraction/session state machine
 * will be added deliberately later rather than inherited from the match framework.
 */
UCLASS()
class OUTBREAKEXTRACTION_API AOEGameMode : public AGameModeBase
{
	GENERATED_BODY()

public:
	AOEGameMode();
};
