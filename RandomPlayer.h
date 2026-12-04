#ifndef RANDOMPLAYER_H
#define RANDOMPLAYER_H

#include <random>
#include "Player.h"

class RandomPlayer : public Player {
public:
    // Seeds the random number generator so each game is different.
    RandomPlayer();

    // Randomly selects a nonempty pile and a valid amount to remove.
    void chooseMove(
        const std::vector<int>& piles,
        int& pileIndex,
        int& amount
    ) override;

private:
    std::mt19937 rng;
};

#endif
