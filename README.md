# 2048 Game Using C++ Classes

## Overview

This project implements the **2048 Game** using C++ classes and Object-Oriented Programming concepts.

The game uses a **4 × 4 grid**. The player moves and merges tiles using four directions to create higher-value tiles.

## Features

* 4 × 4 game board
* Random tiles with values `2` or `4`
* Tile movement and merging
* Game-over detection
* Quit confirmation
* Play Game option
* View Solution option

## Board Class

The `Board` class manages the game grid and board operations.

### Data Member

```cpp
int grid[4][4];
```

### Member Functions

```cpp
Board();
void addRandomTile();
void initializeBoard();
void displayBoard();
bool isGameOver();
bool mergeTiles(char direction);
```

### Functions

* `initializeBoard()` initializes the board by adding two random tiles.
* `addRandomTile()` adds a random tile with value `2` or `4` to an empty position.
* `displayBoard()` displays the current 4 × 4 board.
* `isGameOver()` checks whether no more moves are possible.
* `mergeTiles(char direction)` moves and merges tiles according to the selected direction.

## Game Class

The `Game` class manages gameplay and user interaction.

### Data Members

```cpp
Board board;
int score;
```

### Member Functions

```cpp
Game();
bool confirmQuit();
void processMove(char move);
void playGame();
void showSolution();
```

### Functions

* `playGame()` handles the main game loop.
* `processMove(char move)` processes the player's move.
* `confirmQuit()` confirms whether the player wants to quit.
* `showSolution()` displays a sample sequence of moves.

## Commands

| Key   | Action |
| ----- | ------ |
| `W/w` | Up     |
| `S/s` | Down   |
| `A/a` | Left   |
| `D/d` | Right  |
| `Q/q` | Quit   |

## Sample Output

```text
===== 2048 GAME =====
-----------------------------
| 2 |    | 4 |    |
-----------------------------
|    | 2 |    |    |
-----------------------------
|    |    |    |    |
-----------------------------
|    |    |    |    |
-----------------------------
Commands: W=Up, S=Down, A=Left, D=Right, Q=Quit
Enter move:
```

## Solution

The `showSolution()` function displays the following sample sequence:

```text
A, W, D, S, A, D, W, D
```

This is a demonstration only.

## Concepts Used

* C++ Classes and Objects
* Encapsulation
* Constructors
* Member Functions
* Arrays
* Loops
* `switch` statement
* Random Number Generation
* User Input
* Object-Oriented Programming

## How to Run

Compile:

```bash
g++ main.cpp -o game
```

Run:

```bash
./game
```

## Files

```text
main.cpp
README.md
```


