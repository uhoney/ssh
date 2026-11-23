# Stupid submarine hunt - ssh

Experiments with raylib. Working on linux and windows.

## STATUS
Work in progress.. [DEVLOG.md](DEVLOG.md)

## Setup

Clone dependencies manually.
```sh
cmake -E make_directory external
git clone https://github.com/raysan5/raylib.git external/raylib
```

### Configure the project
```bash
cmake -S . -B build build -G Ninja -DCMAKE_BUILD_TYPE=Debug -DCMAKE_EXPORT_COMPILE_COMMANDS=ON
```

### Build
```bash
cmake --build build
```

### linux x11. might need might not
```bash
sudo apt update
sudo apt install -y libx11-dev libxrandr-dev libxi-dev libxinerama-dev libxcursor-dev libgl1-mesa-dev
```
