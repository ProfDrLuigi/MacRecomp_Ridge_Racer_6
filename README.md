# Ridge Racer 6 for macOS

Native Apple silicon wrapper for the Xbox 360 edition of **Ridge Racer 6**, based on the [RR6 Recomp project](https://github.com/Sirhalo23/RidgeRacer6-Recompilation) and its ReXGlue runtime.

## Features

- Native ARM64 application for macOS 26.6 or later
- Original 60 FPS racing, with Vulkan graphics translated to Metal through bundled MoltenVK
- Resolution scaling, windowed or full-screen play, Retina presentation, FXAA, texture filtering and an optional Metal performance HUD
- Six launcher and game languages: English, Japanese, German, French, Spanish and Italian. The launcher automatically follows the macOS language preferences.
- SDL controller support, Xbox / PlayStation / Nintendo profiles, configurable digital buttons, keyboard controls, stick dead zone and sensitivity
- Native launcher with ISO import, controller preview, vibration test and direct access to game data
- Local saves, offline achievements and optional user-supplied DLC
- Quiver Launcher compatibility

## Play

1. Download the [latest macOS release](https://github.com/ProfDrLuigi/MacRecomp_Ridge_Racer_6/releases/latest) and extract the ZIP.
2. Open **Ridge Racer 6.app**. In Game Files, select your own European Xbox 360 disc ISO (title ID `4E4D07D3`, executable version `0.0.0.4`).
3. The first import checks the disc and copies approximately 6.5 GB to `~/Library/Application Support/Ridge Racer 6/`. Choose your settings and press **Play**.

The native executable and its runtime are already included. The original game files and DLC are supplied by the player. The import is needed only once. The release is ad-hoc signed.

F3 displays frame rate, F4 opens additional in-game settings, and Escape opens the quit prompt. The European build was tested locally in a race on an M4 Max with macOS 27.3. Online Xbox Live features are unavailable.

## Screenshots

![Native launcher](screenshots/launcher.png)

![Controller and keyboard settings](screenshots/input.png)

![Racing on Apple silicon](screenshots/race.png)

## Credits

Thanks to [Sirhalo23 and the RR6 Recomp contributors](https://github.com/Sirhalo23/RidgeRacer6-Recompilation), the [ReXGlue SDK contributors](https://github.com/rexglue/rexglue-sdk), [MoltenVK](https://github.com/KhronosGroup/MoltenVK) and [SDL](https://github.com/libsdl-org/SDL).

[Quiver integration](QUIVER.md) · [Build and development notes](dev/BUILD.md)

This is an independent fan project. Ridge Racer is a trademark of Bandai Namco Entertainment. Original disc assets are required and are not distributed with the wrapper.
