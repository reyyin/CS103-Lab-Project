#include "SmartPlayer.h"

void SmartPlayer::chooseMove(
    const std::vector<int>& piles,
    int& pileIndex,
    int& amount
) {
    // The nim-sum is the XOR of every pile size.
    int nimSum = 0;
    for (int pile : piles) {
        nimSum ^= pile;
    }

    // If the nim-sum is not 0, a winning move exists: shrink one pile so the
    // nim-sum becomes 0. That pile's new size is (pile XOR nimSum).
    if (nimSum != 0) {
        for (int i = 0; i < static_cast<int>(piles.size()); i++) {
            int target = piles[i] ^ nimSum;
            if (target < piles[i]) {
                pileIndex = i;
                amount = piles[i] - target;
                return;
            }
        }
    }

    // Losing position: no winning move exists, so take one stone from the
    // largest pile to keep the game going as long as possible.
    pileIndex = 0;
    for (int i = 1; i < static_cast<int>(piles.size()); i++) {
        if (piles[i] > piles[pileIndex]) {
            pileIndex = i;
        }
    }
    amount = 1;
}
