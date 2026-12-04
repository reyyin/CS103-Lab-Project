#include "NimGame.h"

#include <iostream>

NimGame::NimGame(Player* player1, Player* player2)
    : piles{3, 5, 7}, currentPlayer(0) {
    players[0] = player1;
    players[1] = player2;
}

void NimGame::displayBoard() const {
    std::cout << "\n";
    for (int i = 0; i < static_cast<int>(piles.size()); i++) {
        std::cout << "Pile " << (i + 1) << ": ";
        for (int s = 0; s < piles[i]; s++) {
            std::cout << "O ";
        }
        std::cout << "(" << piles[i] << ")\n";
    }
    std::cout << "\n";
}

bool NimGame::isValidMove(int pileIndex, int amount) const {
    return pileIndex >= 0
        && pileIndex < static_cast<int>(piles.size())
        && amount >= 1
        && amount <= piles[pileIndex];
}

bool NimGame::isGameOver() const {
    for (int pile : piles) {
        if (pile > 0) {
            return false;
        }
    }
    return true;
}

int NimGame::playGame() {
    while (true) {
        displayBoard();
        std::cout << "Player " << (currentPlayer + 1) << "'s turn.\n";

        int pileIndex = 0;
        int amount = 0;

        // Polymorphism: the actual player type decides how the move is chosen.
        players[currentPlayer]->chooseMove(piles, pileIndex, amount);

        // An invalid move does not end the turn; the same player tries again.
        if (!isValidMove(pileIndex, amount)) {
            std::cout << "Invalid move. Pick a nonempty pile and remove between 1 "
                         "and the number of stones in it.\n";
            continue;
        }

        piles[pileIndex] -= amount;
        std::cout << "Player " << (currentPlayer + 1) << " removes " << amount
                  << " stone" << (amount == 1 ? "" : "s")
                  << " from Pile " << (pileIndex + 1) << ".\n";

        // Whoever removes the last stone wins.
        if (isGameOver()) {
            return currentPlayer;
        }

        currentPlayer = 1 - currentPlayer;
    }
}
