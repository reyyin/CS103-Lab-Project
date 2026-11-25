#ifndef RANDOMPLAYER_H
#define RANDOMPLAYER_H

#include "Player.h"

class RandomPlayer : public Player {
public:
    // Randomly selects a nonempty pile and a valid amount to remove.
    void chooseMove(
        const std::vector<int>& piles,
        int& pileIndex,
        int& amount
    ) override;
};

#endif
