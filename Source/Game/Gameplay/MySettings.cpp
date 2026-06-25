#include "MySettings.h"
#include "Engine/Engine/Engine.h"
#include "Engine/Content/JsonAsset.h"

auto MySettings::GetInstance() -> MySettings* {
    const auto settings = Engine::GetCustomSettings(TEXT("MySettings"));
    return settings ? settings->GetInstance<MySettings>() : nullptr;
}
