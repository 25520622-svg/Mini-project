#ifndef PLAYER_H_INCLUDED
#define PLAYER_H_INCLUDED


#include <vector>
#include <string>
#include <cstdlib>

using namespace std;

struct Bet;


class Player {
protected:
    vector<int> dice;

public:
    Player(int n = 5);

    virtual string getName() = 0;

    void roll();
    int countFace(int face);
    int diceCount();
    void loseDie();
    bool isAlive();

    virtual Bet makeBet(Bet cur, int totalDice) = 0;
    virtual bool callLie(Bet cur, int totalDice) = 0;
};


#endif // PLAYER_H_INCLUDED
