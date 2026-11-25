#ifndef PLAYER_H
#define PLAYER_H

#include <vector>

class Player {
public:
    virtual ~Player() {}

    // Returns the chosen pile and amount through reference parameters.
    virtual void chooseMove(
        const std::vector<int>& piles,
        int& pileIndex,
        int& amount
    ) = 0;
};

#endif
