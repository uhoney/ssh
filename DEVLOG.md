## 2026-12-9

Last entry. Decided to close project. Achieved goals (excluding sfx). As a learning project it was fun :)

I know it looks ugly, but this was about learning, not publishing a polished product.

## 2026-12-9

Lots of testing with fonts, revert back to default font. Also upscaling messed up font rendering.

Added screens (menu, play, gameover)
Visual cue for priming barrels
Game ends when player dies (quitting game not implemented yet)
Small refactors, fixed bugs ()

### FNT:

- Add option to quit game
- Try out sound effects

## 2026-12-8

Lesson learned. Don't use rebase. It's just not worth the hassle. Thankfully only this file was in and out of phase.

Now working:
- Player can set depth timer (collision check only when barrel detonates)
- Small indicator for drop barrel cooldown on left side of screen
- Reworked object passing, now game class passes data/vectors instead of entire object

## 2026-12-5

Been busy. Revert back with one commit to show working version that can use in main. Also put repo public so everyone can judge.

## 2026-11-28

Trying to decide if use the simple hitbox collision or depth timer on bombs. If timer not up, bombs can just glide through enemies. Some small refactor on code, easier to read. Divided long functions to smaller private ones on classes.

### FNT:

- Figure out if you want to use depth timer or just simple hitbox collisions

## 2026-11-25

Added explosionmanager. Seems to be working.

### FNT:

- Remove collision with bomb/enemy and change to explosion_radius/enemy
- Add a timer to bombs (i.e. quick press ~ minimal depth, 2sec press ~ max depth)

## 2026-11-23

Apparently bots and agents read everything thats public. I just yanked the entire devlog history (filter-repo) and refitted it with redacted entries.

## 2026-11-23

Added BarrelManager.

### FNT:

- Detonation animation and collision checking, separate from barrelmanager/barrel

## 2026-11-22

Lots of refactor/rewrite. Hitboxes seem to be working. Collision detection now in game class. 

### FNT:

 - Clean up/rewrite function names to be more coherent.
 - Bombs should have a timer (press and hold for depth timer), small ui progressbar for visual cue

## 2026-11-19

Added Barrels.

### FNT:

- Start thinking and implementing the collision detection
- Do objects need empty rects as hitboxes?

## 2026-11-13

Refactoring and placing funcions. Naive implementation of features leads to refactoring because next implementations brake previous ones.
Troubles with pointer vs ref texture deletion from GPU and/or iterated vector.

### FNT:

- Start thinking and implementing the bombs
- Start thinking and implementing the collision detection

## 2026-11-12

Added Enemyspawner

### FNT:

- Fix remaining classes to use references for textures
- Fix spawner (position x according to heading, so they dont spawn out of nowhere)
- Adjust enemy speeds
- Delete enemy when out of sight

## 2026-11-10

Now 300x300 canvas upscaling to 600x600.

### FNT:

- Just use static background and props for now
- Start thinking how to implement dropping barrels from ship
- Start thinking how to implement the enemy spawn
- Start thinking how to implement collision for barrel-enemy
- Maybe move all resource cleaning to destructors

## 2026-11-5

Stopped to think about scope. The whole point is to learn. The end goal still is to NOT make a polished published game.
Got Aseprite compiled for pixel art.  __MAYBE__ change 600x600 to smaller and then upscale it.

### FNT:

- Don't add anything before deciding if handdrawn or pixel art style
- Don't rewrite anything before having a clear scope (Keep it simple stupid)
- Don't even think about collision systems before above are clear

## 2026-11-3

Drawing tests. Unsure of pointer/ref usage.

### FNT:

- Consider making the game class. bombs ('projectiles') are apparently easier to manage that way. Pass in deltatime to game class and call class specific draws there.
- Consider keeping things as they are (multiple small classes) to keep logic somewhat separate
- Figure out how to create limited multiple enemies and 'random' headings with random depths.

## 2026-11-2

Resize pngs. New load/unloading with GPU.

### For next time:

- Double check if old implementation was removed/revised correctly.
- controller for enemy spawn
- enemy texture and random heading (left/right) and movement

## 2026-11-1

Experiments with raylib. There is no goal making it polished. Goal is just learning. Build works. Drew sprites, looks awful, don't care.

Goals:
* learn gameloop
* make things move and collide
* separate logic
* finish it
