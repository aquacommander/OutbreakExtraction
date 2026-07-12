#include "Core/OEGameMode.h"
#include "Player/OEPlayerCharacter.h"

AOEGameMode::AOEGameMode()
{
	DefaultPawnClass = AOEPlayerCharacter::StaticClass();
}
