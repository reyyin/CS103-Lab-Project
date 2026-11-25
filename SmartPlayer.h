#ifndef SMARTPLAYER_H
#define SMARTPLAYER_H

#include "Player.h"

class SmartPlayer : public Player {
public:
    // Uses nim-sum to choose a winning move when one exists.
    void chooseMove(
        const std::vector<int>& piles,
        int& pileIndex,
        int& amount
    ) override;
};

#endif
