#include <iostream>
#include <limits>

#include "HumanPlayer.h"
#include "NimGame.h"
#include "RandomPlayer.h"
#include "SmartPlayer.h"

int main() {
    std::cout << "=== Nim ===\n"
              << "Piles start at 3, 5, and 7 stones.\n"
              << "On your turn, remove one or more stones from a single pile.\n"
              << "Whoever takes the last stone wins. You go first.\n\n"
              << "Choose your opponent:\n"
              << "  1. Random computer\n"
              << "  2. Smart computer\n";

    int choice = 0;
    while (true) {
        std::cout << "Enter 1 or 2: ";
        if (std::cin >> choice && (choice == 1 || choice == 2)) {
            break;
        }
        if (std::cin.eof()) {
            return 0;
        }
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    // The player objects live in main() for the whole game; NimGame only borrows them.
    HumanPlayer human;
    RandomPlayer randomComputer;
    SmartPlayer smartComputer;

    Player* opponent = &randomComputer;
    if (choice == 2) {
        opponent = &smartComputer;
    }

    NimGame game(&human, opponent);
    int winner = game.playGame();

    if (winner == 0) {
        std::cout << "\nYou took the last stone. You win!\n";
    } else {
        std::cout << "\nThe computer took the last stone. Computer wins!\n";
    }
    return 0;
}
