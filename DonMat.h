#ifndef DONMAT_H_INCLUDED
#define DONMAT_H_INCLUDED


#include "Player.h"
#include "Bet.h"

class DonMat : public Player {
public:
    DonMat(int n);
    string getName();

    int bestFace();

    Bet makeBet(Bet cur, int totalDice);
    bool callLie(Bet cur, int totalDice);
};


#endif // DONMAT_H_INCLUDED
