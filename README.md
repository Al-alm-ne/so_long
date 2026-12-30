# so_long

`so_long` is a small 2D tile-based game written in C with MiniLibX. Guide the player through a map, collect every collectible, and reach the exit. The project also validates map structure and checks that the required route is possible before opening the game window.

## Requirements

- Linux with an X11 display.
- GCC, GNU Make, and the X11 libraries used by MiniLibX.
- MiniLibX installed in the project's `mlx/` directory. The Makefile runs `make -C mlx` and links against `mlx/libmlx.a`.

The project includes a small `libft` library, which is built automatically by the Makefile.

## Build and Run

From the repository root:

```sh
make
./so_long maps/map1.ber
```

Pass exactly one map file with the `.ber` extension. Several example and invalid maps are available in [`maps/`](./maps).

Useful Makefile targets:

```sh
make        # Build so_long and its library dependencies
make clean  # Remove project and libft object files
make fclean # Remove object files, executable, and libft archive
make re     # Clean and rebuild
```

## How to Play

- Move with **W / A / S / D** or the **arrow keys**.
- Walls block movement.
- Collect all `C` items to unlock the exit.
- Move onto `E` after collecting every item to win.
- Press **Esc** or close the window to quit.

Successful moves are counted and printed in the terminal. The move count is also displayed when the game is won.

## Map Format

Maps are rectangular text grids made from these characters:

| Tile | Meaning |
|---|---|
| `1` | Wall |
| `0` | Empty floor |
| `C` | Collectible |
| `E` | Exit |
| `P` | Player starting position |

A valid map must be surrounded by walls, contain exactly one player and one exit, contain at least one collectible, and provide a valid route from the player to the collectibles and exit. The game checks the map before starting.

Example:

```text
11111
1P0C1
10001
1C0E1
11111
```

## Project Structure

```text
maps/       Example and validation-test maps
textures/   XPM sprites for the player, walls, floor, collectibles, and exit
libft/      Small supporting C library
*.c         Map loading and validation, rendering, and player movement
so_long.h  Shared data structures and declarations
```