#ifndef HUMANPLAYER_H
#define HUMANPLAYER_H

#include "Player.h"

class HumanPlayer : public Player {
public:
    // Reads the player's chosen pile and amount from keyboard input.
    void chooseMove(
        const std::vector<int>& piles,
        int& pileIndex,
        int& amount
    ) override;
};

#endif
