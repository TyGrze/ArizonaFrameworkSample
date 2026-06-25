#pragma once

#include "ArizonaFramework/Core/GameState.h"

API_CLASS() class GAME_API MyGameState : public GameState {
    DECLARE_SCRIPTING_TYPE(MyGameState);
    
public:
    API_FIELD(NetworkReplicated) float MatchTime = 0.f;
    
    API_PROPERTY()
    static MyGameState* GetInstance();
};
