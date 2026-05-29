#include <iostream>
#include "Game.h"
#include "MocAnToan.h"
#include "DonMat.h"
#include "Bluff.h"

using namespace std;

void runMatch(vector<string> names, string title) {
    const int GAMES = 3000;

    map<string, int> totalWin;
    map<string, map<int,int>> totalLose;

    for (int g = 0; g < GAMES; g++) {
        vector<Player*> p;

        for (string n : names) {
            if (n == "MocAnToan") p.push_back(new MocAnToan(5));
            else if (n == "DonMat") p.push_back(new DonMat(5));
            else p.push_back(new Bluff(5));
        }

        Game game;
        game.setup(p);

        string winner;
        auto loseStat = game.play(winner);

        totalWin[winner]++;

        for (auto &bot : loseStat)
            for (auto &state : bot.second)
                totalLose[bot.first][state.first] += state.second;

        for (auto x : p) delete x;
    }

    cout << "\n========== " << title << " ==========\n";

    cout << "\n-- Tong ket thang (3000 tran) --\n";
    for (string name : {"MocAnToan","DonMat","Bluff"}) {
        int win = totalWin[name];
        double rate = (double)win / GAMES * 100;
        cout << name << ": " << win << " tran | " << rate << "%\n";
    }
    // LOSE STAT (thống kê theo số xúc xắc)
    cout << "\n-- Mat xuc xac theo tong xuc xac --\n";
    for (int d = 15; d >= 1; d--) {
        cout << "\n- Tong xuc xac hien tai: " << d << "\n";

        for (string name : {"MocAnToan","DonMat","Bluff"}) {
            int lose = totalLose[name][d];
            double rate = (double)lose / GAMES * 100;

            cout << name << ": "
                << lose << " lan | "
                << rate << "%\n";
    }
}
}
