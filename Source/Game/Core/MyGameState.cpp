#include "MyGameState.h"

#include "ArizonaFramework/Core/GameInstance.h"

MyGameState::MyGameState(const SpawnParams& params)
    : GameState(params) {
    
}

MyGameState* MyGameState::GetInstance() {
    const auto gameInstance = GameInstance::GetInstance();
    return gameInstance ? (MyGameState*)gameInstance->GetGameState() : nullptr;
}
