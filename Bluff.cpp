#include "Bluff.h"
#include <cstdlib>

Bluff::Bluff(int n) : Player(n) {}

string Bluff::getName() {
    return "Bluff";
}

Bet Bluff::makeBet(Bet cur, int totalDice) {
    if (diceCount() <= 2)
        return {cur.quantity + 1, rand() % 6 + 1};
    int r = rand() % 2;
    if (r) return {cur.quantity, cur.face + 1};
    return {cur.quantity + 1, cur.face};
}

bool Bluff::callLie(Bet cur, int totalDice) {
    int own = countFace(cur.face);
    if (own == 0 && cur.quantity > totalDice * 0.3)
        return true;
    return cur.quantity > totalDice * 0.5;
}
