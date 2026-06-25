#pragma once

#include "ArizonaFramework/Core/GameSystem.h"

/// <summary>
/// Local user manager (for gameplay).
/// </summary>
API_CLASS() class GAME_API UserManager : public GameSystem
{
    DECLARE_SCRIPTING_TYPE(UserManager);

public:
    /// <summary>
    /// True if game was paused (eg. via pause menu).
    /// </summary>
    API_FIELD() bool IsGamePaused = false;

    /// <summary>
    /// Gets the User Manager instance.
    /// </summary>
    API_PROPERTY() static UserManager* GetInstance();
};
