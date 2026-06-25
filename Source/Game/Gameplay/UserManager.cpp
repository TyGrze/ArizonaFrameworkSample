#include "UserManager.h"
#include "ArizonaFramework/Core/GameInstance.h"

UserManager::UserManager(const SpawnParams& params)
    : GameSystem(params)
{
}

auto UserManager::GetInstance() -> UserManager* {
    const auto gameInstance = GameInstance::GetInstance();
    return gameInstance ? gameInstance->GetGameSystem<UserManager>() : nullptr;
}
