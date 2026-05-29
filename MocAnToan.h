#ifndef MOCANTOAN_H
#define MOCANTOAN_H

#include <cstdlib>
#include "Player.h"
#include "Bet.h"

class MocAnToan : public Player {
public:
    MocAnToan(int n);
    string getName();

    Bet makeBet(Bet cur, int totalDice);
    bool callLie(Bet cur, int totalDice);
};

#endif // MOCANTOAN_H_INCLUDED
