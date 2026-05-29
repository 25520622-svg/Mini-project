
#include <iostream>
#include <map>
#include <vector>
#include <cstdlib>
#include <ctime>

#include "Game.h"
#include "MocAnToan.h"
#include "DonMat.h"
#include "Bluff.h"

using namespace std;

void runMatch(vector<string> names, string title);

int main() {
    srand(time(0));

    runMatch({"MocAnToan","DonMat"}, "Moc vs Don");
    runMatch({"MocAnToan","Bluff"}, "Moc vs Bluff");
    runMatch({"DonMat","Bluff"}, "Don vs Bluff");
    runMatch({"MocAnToan","DonMat","Bluff"}, "All 3");

    return 0;
}
