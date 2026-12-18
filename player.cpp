#include "player.h"
#include <iostream>

Player::Player(string name) : Character(name, "Pencil", 10, 2, 50), armor("None") {};

void Player::describe() const{
    cout << "Placeholder for player stats" << endl;
}