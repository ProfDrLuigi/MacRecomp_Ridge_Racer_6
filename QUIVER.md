# Quiver integration

- Game: Ridge Racer 6 (Xbox 360, Europe)
- Platform: macOS 26.6 or later, Apple silicon (arm64)
- Game executable version: 0.0.0.4; app version: 1.0.0
- [Release v1.0.0](https://github.com/ProfDrLuigi/MacRecomp_Ridge_Racer_6/releases/tag/v1.0.0)
- [Manifest](recomplauncher.json) (included at the ZIP root)

Choose the European Xbox 360 disc ISO. Quiver invokes the native ISO importer with `--prepare-only <iso> --data-root <data>`. The importer checks the pinned executable SHA-256, extracts the 45 game files, and writes a ready marker after successful completion. The native application starts with `--play --data-root <data>` and uses the same portable settings, saves and assets.

A fresh portable import and a repeated import passed locally. An invalid ISO was rejected without replacing the existing valid import. The normal launcher and native racing were verified on Apple silicon. The manifest has been checked against the official RecompLauncher schema; the Quiver application itself has not yet been exercised.
