# Stupid submarine hunt - ssh

Experiments with raylib

## STATUS: Experiment in progress..

## Setup

Clone dependencies manually.
```sh
cmake -E make_directory external
git clone https://github.com/raysan5/raylib.git external/raylib
git clone https://github.com/catchorg/Catch2.git external/Catch2
```

## Configure the project
```bash
# Ninja
cmake -B build -G Ninja -DCMAKE_BUILD_TYPE=Debug -DCMAKE_EXPORT_COMPILE_COMMANDS=ON

# generic configure
cmake -S . -B build
```

## Build
```bash
# build main
cmake --build build

# build tests
cmake --build build --target tests
```

## Run tests
```bash
ctest --test-dir build
```

## linux x11. might need might not
```bash
sudo apt update
sudo apt install -y libx11-dev libxrandr-dev libxi-dev libxinerama-dev libxcursor-dev libgl1-mesa-dev
```