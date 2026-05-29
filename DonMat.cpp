#include "DonMat.h"

DonMat::DonMat(int n) : Player(n) {}

string DonMat::getName() {
    return "DonMat";
}

int DonMat::bestFace() {
    int best = 1, maxC = 0;
    for (int i = 1; i <= 6; i++) {
        int c = countFace(i);
        if (c > maxC) maxC = c, best = i;
    }
    return best;
}
Bet DonMat::makeBet(Bet cur, int totalDice) {
    return {cur.quantity + 1, bestFace()};
}

bool DonMat::callLie(Bet cur, int totalDice) {
    int own = countFace(cur.face);
    return cur.quantity > own + totalDice / 6 + 1;
}
