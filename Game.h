#ifndef GAME_H_INCLUDED
#define GAME_H_INCLUDED


#include <vector>
#include <map>
#include <string>
#include "Player.h"

using namespace std;

class Game {
public:
    vector<Player*> players;

    void setup(vector<Player*> p);
    int totalDice();
    int countReal(int face);

    map<string, map<int,int>> play(string &winner);
};


#endif // GAME_H_INCLUDED
