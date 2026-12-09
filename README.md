# Stupid submarine hunt - ssh

Experimental game with raylib. Win/linux. It's stupid because it's so simple and small.

Purpose was to just learn more c++, raylib and game development in general. Main focus was to learn game logic and separation of logic.
Sound fx was only thing that did not get implemented.

Technically this was not my first game (group project on Unreal Engine). But this was my first attempt to make a simple game without an game engine.

Some goals for project:
 - Playable from start to finish
 - Atleast 2 screens (menu, play)
 - Mechanics implemented
 - Some music and sound effects
 - Minimal or none of spaghetti = Readable code

## STATUS : Project closed
### [DEVLOG.md](DEVLOG.md)

Working:
- Player controls, drop barrels
- Enemies spawning and movement
- Explosions destroys objects, including player
- Has start and end

Missing/Todo:
- Music and sfx
- Some parts could use refactoring


![ssh](/img/demo.png)

## How to play
- Left/Right arrow - move player
- 1/3     - press and hold to drop bomb

## Build
Requires CMake 3.20, C++23 compiler (and Ninja).

### Clone raylib manually
```sh
cmake -E make_directory external
git clone https://github.com/raysan5/raylib.git external/raylib
```

### Configure the project
```bash
cmake -S . -B build -G Ninja -DCMAKE_BUILD_TYPE=Debug -DCMAKE_EXPORT_COMPILE_COMMANDS=ON
```

### Build
```bash
cmake --build build

# Executable in /build/ssh.exe
# ./build/ssh
```

### Linux x11 might need might not
```bash
sudo apt install -y libx11-dev libxrandr-dev libxi-dev libxinerama-dev libxcursor-dev libgl1-mesa-dev
```

### Licence
MIT
