#include "MocAnToan.h"
MocAnToan::MocAnToan(int n) : Player(n) {}

string MocAnToan::getName() {
    return "MocAnToan";
}

Bet MocAnToan::makeBet(Bet cur, int totalDice) {
    int r = rand() % 2;
    if (r) return {cur.quantity, cur.face + 1};
    return {cur.quantity + 1, cur.face};
}

bool MocAnToan::callLie(Bet cur, int totalDice) {
    int own = countFace(cur.face);
    return cur.quantity > own + totalDice / 6 + 1;
}
