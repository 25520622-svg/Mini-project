
#include "Player.h"
#include "Bet.h"

Player::Player(int n) {
    dice.resize(n);
}

void Player::roll() {
    for (int &d : dice)
        d = rand() % 6 + 1;
}

int Player::countFace(int face) {
    int c = 0;
    for (int d : dice)
        if (d == face)
            c++;
    return c;
}

int Player::diceCount() {
    return dice.size();
}

void Player::loseDie() {
    if (!dice.empty()) dice.pop_back();
}

bool Player::isAlive() {
    return !dice.empty();
}
