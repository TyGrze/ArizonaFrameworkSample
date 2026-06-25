using FlaxEngine;

namespace Game
{
    /// <summary>
    /// Managed-side accessor for the settings (data is defined in C++ MySettings).
    /// </summary>
    /// <remarks>
    /// Temporary shim: C# consumers (LevelsManager, MyGameEditor, ExitOnEsc) use
    /// <see cref="Instance"/>. Settings types don't expose static methods through the
    /// C++ bindings, so this lives here until those consumers are ported to C++.
    /// </remarks>
    partial class MySettings
    {
        /// <summary>
        /// Gets the instance of the settings from Game Settings asset.
        /// </summary>
        public static MySettings Instance
        {
            get
            {
                var settings = Engine.GetCustomSettings(nameof(MySettings));
                return settings?.Instance as MySettings;
            }
        }
    }
}
