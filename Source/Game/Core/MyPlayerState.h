#pragma once

#include "ArizonaFramework/Core/PlayerState.h"

API_CLASS() class GAME_API MyPlayerState : public PlayerState {
    DECLARE_SCRIPTING_TYPE(MyPlayerState);

public:
    API_FIELD(NetworkReplicated) float Health = 100.f;
};
