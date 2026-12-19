# Hello 2091

A small Geode mod for Geometry Dash 2.2091 (Windows and Android).

It shows one short message in the main menu. You can turn the message off in the mod settings.

## Download

- Windows and Android (one file): [ben.hello2091.geode](https://github.com/quealybenjamin-hash/hello2091/releases/download/v1.0.0/ben.hello2091.geode)
- Android 64-bit only (small file): [ben.hello2091-android64.geode](https://github.com/quealybenjamin-hash/hello2091/releases/download/v1.0.0/ben.hello2091-android64.geode)

Mod page: https://hello-2091-mod-hub-s1klpn.freebuff.site

## Install

1. Install Geode 6.1.0 for Geometry Dash 2.2091.
2. Put the `.geode` file in the Geode `mods` folder.
3. Start the game. The main menu shows "Hello from 2.2091".

## Build

Needs the Geode SDK v6.1.0 and CMake 3.21 or newer. For Android, also needs Android NDK r29.

```
geode build -p windows --config Release
geode build -p android64 --ndk <NDK path> --config Release
```

## Info

- Mod ID: `ben.hello2091`
- Version: v1.0.0
- Geode: 6.1.0
- Geometry Dash: 2.2091 (Windows, Android)
- License: MIT
