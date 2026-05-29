#include "Game.h"
#include "Bet.h"

void Game::setup(vector<Player*> p) {
    players = p;
}

int Game::totalDice() {
    int t = 0;
    for (auto p : players)
        if (p->isAlive()) t += p->diceCount();
    return t;
}

int Game::countReal(int face) {
    int t = 0;
    for (auto p : players)
        if (p->isAlive()) t += p->countFace(face);
    return t;
}

map<string, map<int,int>> Game::play(string &winner) {
    map<string, map<int,int>> loseStat;
    int curPlayer = 0;

    while (true) {
        for (auto p : players)
            if (p->isAlive()) p->roll();

        Bet cur = {1, 1};
        int last = -1;

        while (true) {
            Player* p = players[curPlayer];

            if (p->isAlive()) {
                if (p->callLie(cur, totalDice())) {
                    int before = totalDice();
                    int real = countReal(cur.face);
                    Player* loser = nullptr;

                    if (real >= cur.quantity)
                        loser = p;
                    else if (last != -1)
                        loser = players[last];

                    if (loser) {
                        loser->loseDie();
                        loseStat[loser->getName()][before]++;
                    }
                    break;
                }
                else {
                    cur = p->makeBet(cur, totalDice());
                    last = curPlayer;
                }
            }
            curPlayer = (curPlayer + 1) % players.size();
        }
        int alive = 0, w = -1;
        for (int i = 0; i < players.size(); i++) {
            if (players[i]->isAlive()) {
                alive++;
                w = i;
            }
        }
        if (alive == 1) {
            winner = players[w]->getName();
            return loseStat;
        }
    }
}
