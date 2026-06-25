#pragma once

#include "Engine/Core/Config/Settings.h"
#include "Engine/Content/SceneReference.h"
#include "Engine/Content/AssetReference.h"
#include "Engine/Level/Prefabs/Prefab.h"

/// <summary>
/// Custom game settings.
/// </summary>
API_CLASS() class GAME_API MySettings : public SettingsBase
{
    DECLARE_SCRIPTING_TYPE_MINIMAL(MySettings)
    API_AUTO_SERIALIZATION()

public:
    /// <summary>
    /// The main menu level asset.
    /// </summary>
    API_FIELD() SceneReference MainMenuLevel;

    /// <summary>
    /// The main game level.
    /// </summary>
    API_FIELD() SceneReference GameLevel;

    /// <summary>
    /// Prefab with UI for the pause menu.
    /// </summary>
    API_FIELD() AssetReference<Prefab> PauseMenuPrefab;

    /// <summary>
    /// Gets the instance of the settings from Game Settings asset.
    /// </summary>
    // Note: plain C++ static (no API_ macro) - settings types don't expose static
    // methods to C#, so the managed-side accessor lives in MySettings.cs (partial).
    // For C++ callers, use this directly.
    static MySettings* GetInstance();
};
