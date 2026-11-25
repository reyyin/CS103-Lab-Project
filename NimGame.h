#ifndef NIMGAME_H
#define NIMGAME_H

#include <vector>
#include "Player.h"

class NimGame {
public:
    // Starts with piles of 3, 5, and 7 stones. Player 1 goes first.
    NimGame(Player* player1, Player* player2);

    // Runs the game and returns the winner's index (0 or 1).
    int playGame();

private:
    void displayBoard() const;
    bool isValidMove(int pileIndex, int amount) const;
    bool isGameOver() const;

    std::vector<int> piles;
    Player* players[2];
    int currentPlayer;
};

#endif
