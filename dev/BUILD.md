# Reproducing the macOS ARM64 build

The public repository includes the packaging and controller changes required on top of two pinned upstream checkouts. Game-derived code, ISO files, extracted assets, and build products stay outside Git.

## Inputs

- Your own European Xbox 360 Ridge Racer 6 disc ISO, title ID `4E4D07D3`, executable version `0.0.0.4`.
- `default.xex` SHA-256 `487952c4306ddd4a0f418702cb8cb18f28f2820e0129680e99dcf9aa20a8f6f9`.
- Apple silicon with Xcode / Command Line Tools, CMake, Ninja, Python 3 and Git.
- The build uses a macOS 26.6 deployment target.

## Build

From a writable build directory separate from this repository, follow these commands. Set `PATCHES` to the absolute path of this repository’s `dev/patches` folder and `ISO` to your own ISO file.

```sh
git clone https://github.com/Sirhalo23/RidgeRacer6-Recompilation.git source
git -C source checkout 50d1c9d3268eff1ada34a413b026697a02331e0a
git clone --branch rr6 https://github.com/Sirhalo23/rexglue-sdk.git rexglue-sdk
git -C rexglue-sdk fetch origin refs/pull/5/head
git -C rexglue-sdk checkout 0bdfc66df571b8b15f87e10b2b1759951e3f029a
git -C rexglue-sdk submodule update --init --recursive
git -C source apply "$PATCHES/rr6-macos.patch"
git -C rexglue-sdk apply "$PATCHES/rexglue-controller.patch"
cd source
RR6_MACOS_DEPLOYMENT_TARGET=26.6 RR6_BUILD_JOBS=8 ./build-macos.sh "$ISO"
RR6_GAME_VERSION=0.0.0.4 ./macos/make-package.sh ../dist
```

The SDK uses MoltenVK 1.4.3 at commit `701747d61a0484e91c205e081a24ca592ffa12b4`. The executable is statically recompiled ARM64, with a bundled runtime and Xenos graphics plugin. MoltenVK translates Vulkan to Metal and exposes the host device's capabilities. The build was tested on an Apple M4 Max supporting Metal 4.

The public package generates original wrapper icon art locally and carries the upstream and dependency license notices. For a private local app, setting `RR6_ICON_XEX` to the extracted, pinned original executable generates the disc's title icon instead. The launcher also detects a private `Contents/Resources/GameData` folder containing the completed import (including `.rr6-ready`); the public package never contains that folder.

## Launcher localization

The macOS package copies all six `macos/localizations/*.lproj` directories into the app resources. The launcher automatically uses the first supported macOS language preference, falling back to English. The game language is selected independently.

## Validation

- European XEX timestamp, title ID and code layout matched the upstream research; dispatch, aspect, input and CRT function addresses were checked on the actual European image. Code generation and native compilation completed successfully using the original manifest.
- Native ISO import extracted 45 files (6,494,345,216 bytes). Repeat preparation retained the cache and invalid media was rejected. The original ISO remains read-only.
- The actual game reached a race and rendered the track, car and HUD; Metal HUD showed approximately 60 FPS. Test saves and logs were isolated.
- The launcher’s Metal HUD setting was enabled in an isolated profile, saved, and verified in the running game at approximately 60 FPS. Both Finder and direct launch use the same saved preference.
- The native controller tuning helper passed its focused mapping and radial stick tests (`pad-tuning-test.cpp`). The SDL driver applies digital remaps and analog tuning only to physical controllers before the keyboard and controller states are merged.
- The signed app bundle, ZIP, icon and ARM64 executable/runtime dependencies were verified. The private full local bundle's entire game-data file set was compared byte for byte with the imported data.
- Quiver's portable preparation was tested directly. The Quiver application itself has not been tested; see the manifest and integration notes.
