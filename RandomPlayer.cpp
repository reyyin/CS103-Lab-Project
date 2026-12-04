#include "RandomPlayer.h"

RandomPlayer::RandomPlayer() : rng(std::random_device{}()) {}

void RandomPlayer::chooseMove(
    const std::vector<int>& piles,
    int& pileIndex,
    int& amount
) {
    // Collect the indices of every pile that still has stones.
    std::vector<int> nonEmpty;
    for (int i = 0; i < static_cast<int>(piles.size()); i++) {
        if (piles[i] > 0) {
            nonEmpty.push_back(i);
        }
    }

    // Pick one of those piles at random.
    std::uniform_int_distribution<int> pickPile(0, static_cast<int>(nonEmpty.size()) - 1);
    pileIndex = nonEmpty[pickPile(rng)];

    // Remove between 1 and all of the stones in that pile.
    std::uniform_int_distribution<int> pickAmount(1, piles[pileIndex]);
    amount = pickAmount(rng);
}
