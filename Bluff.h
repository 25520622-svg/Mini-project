#ifndef BLUFF_H_INCLUDED
#define BLUFF_H_INCLUDED


#include "Player.h"
#include "Bet.h"

class Bluff : public Player {
public:
    Bluff(int n);
    string getName();

    Bet makeBet(Bet cur, int totalDice);
    bool callLie(Bet cur, int totalDice);
};


#endif // BLUFF_H_INCLUDED
