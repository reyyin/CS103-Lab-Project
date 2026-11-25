# Nim Game

A C++ terminal game built for our CS 103 portfolio project. The project uses inheritance and polymorphism to support different player behaviors.

## Project Status

This project is currently in the **Week 2 design phase**. This stage focuses on defining the program's scope, class structure, and header files. Game implementation will follow later.

## Game Rules

- The game starts with three piles containing **3, 5, and 7 stones**.
- Two players take turns.
- On each turn, a player removes one or more stones from exactly one pile.
- A player cannot remove more stones than the chosen pile contains.
- The player who takes the last stone wins.
- An invalid move does not end the player's turn.

## Planned Features

The game will support two modes:

1. **Human vs. Random Computer**  
   The human enters a move, and the computer randomly chooses a nonempty pile and a valid number of stones to remove.

2. **Human vs. Smart Computer**  
   The computer uses the nim-sum (XOR) strategy. It chooses a winning move when one exists; otherwise, it makes a legal move.

The human player goes first in both modes. The terminal displays the piles, each move, and the winner.

## Class Design

| Class | Responsibility | Main Functions |
|---|---|---|
| `Player` | Defines the common interface for all players | Pure virtual `chooseMove()` |
| `HumanPlayer` | Reads the human player's choice | Overrides `chooseMove()` |
| `RandomPlayer` | Generates a random legal move | Overrides `chooseMove()` |
| `SmartPlayer` | Selects a move using nim-sum | Overrides `chooseMove()` |
| `NimGame` | Manages the piles, turns, move validation, and game result | `displayBoard()`, `isValidMove()`, `isGameOver()`, `playGame()` |

`HumanPlayer`, `RandomPlayer`, and `SmartPlayer` inherit from `Player`.

### Player Interface

All player types use the same interface:

```cpp
virtual void chooseMove(
    const std::vector<int>& piles,
    int& pileIndex,
    int& amount
) = 0;
```

- `piles` provides read-only access to the current pile sizes.
- `pileIndex` returns the selected pile through a reference parameter.
- `amount` returns the number of stones to remove through a reference parameter.

Internally, pile indices start at `0`. Pile numbers displayed to the user start at `1`.

### Game State

`NimGame` stores:

- A `std::vector<int>` containing the remaining stones in each pile.
- Two `Player*` pointers referring to the players.
- The index of the current player.

Players choose moves. `NimGame` validates those moves and updates the piles.

The player objects are created in `main()` and remain alive until the game ends. `NimGame` uses pointers to those objects without owning or deleting them.

### Inheritance and Polymorphism

`NimGame` calls `chooseMove()` through a `Player*`. The actual behavior depends on whether the pointer refers to a human, random computer, or smart computer.

This allows the same game loop to work with different player types.

## Program Flow

1. Display the menu and let the user choose an opponent.
2. Create the human player and the selected computer player.
3. Pass their base-class pointers to `NimGame`.
4. Repeat the following until all piles are empty:
   - Display the piles.
   - Ask the current player to choose a move.
   - Validate the move.
   - If valid, remove the stones and check for a winner.
   - If the game continues, switch players.
5. Display the winner.

Menu selection and program setup belong in `main.cpp`.

## Week 2 Deliverables

- Define the game rules and feature scope.
- Identify class responsibilities and inheritance relationships.
- Create header files with data members, constructors, and function declarations.
- Define how objects communicate through parameters and return values.

Planned header files:

```text
Player.h
HumanPlayer.h
RandomPlayer.h
SmartPlayer.h
NimGame.h
```

A complete, playable implementation is outside the Week 2 deliverables.

## Out of Scope

- Computer-vs-computer matches and batch simulations
- Win-rate statistics
- Custom or randomized starting piles
- Additional computer strategies
- Saving game records to files
- A graphical interface or online multiplayer