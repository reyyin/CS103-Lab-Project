#include "HumanPlayer.h"

#include <cstdlib>
#include <iostream>
#include <limits>
#include <string>

// Reads one integer from the keyboard, asking again until the input is a number.
static int readInt(const std::string& prompt) {
    int value;
    while (true) {
        std::cout << prompt;
        if (std::cin >> value) {
            return value;
        }
        if (std::cin.eof()) {
            std::cout << "\nInput ended. Goodbye!\n";
            std::exit(0);
        }
        std::cout << "Please enter a whole number.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

void HumanPlayer::chooseMove(
    const std::vector<int>& piles,
    int& pileIndex,
    int& amount
) {
    // Users see piles numbered from 1; internally they start at 0.
    int pileNumber = readInt("Choose a pile (1-" + std::to_string(piles.size()) + "): ");
    pileIndex = pileNumber - 1;
    amount = readInt("How many stones to remove? ");
}
