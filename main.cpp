#include "player.h"
#include "enemy.h"
#include "functions.h"
#include <iostream>
#include <string>
using namespace std;

int main(){
    // Instantiate player
    string name;
    cout << "\n******************************\nWelcome to Escape the Tunnels!\n******************************"
        "\n\nWhat is your name? ";
    cin >> name;
    Player player(name);

    // Instantiate enemy
    string paws_lines[5] = {
        "Woof!",
        "I'm Paws, here to guide you through battling enemies",
        "As you progress, you'll get better armor and weapons",
        "Look for Cabot Gym — there might be something useful in there!",
        "If you can't defeat an enemy, try going elsewhere to collect better items before coming back"
    };
    Enemy paws("Paws", "Bark", 5, 3, 50, "Your favorite mascot :)", paws_lines);

    battle(player, paws);

    return 0;
}