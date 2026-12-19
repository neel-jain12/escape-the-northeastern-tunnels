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

    // Backstory
    cout << "As your eyes adjust to the light, you slowly realize where"
    " you are: Hayden Hall 009C, deep in the Northeastern Tunnels. You can't remember how you"
    " got here, but you do know that your Classical Dyamics final is today and you CANNOT miss it. You run out"
    " the classroom to the nearest exit only to realize it's locked. You bang on the door, but there's no one outside."
    " Panicking, you reach for your phone, but all you find in your pocket is a pencil."
    " Suddenly, you hear shuffling behind you. You turn around to see none other than Paws the Husky looking at you excitedly!\n" << endl;
    prompt_player("Enter 1 to continue: ", 1);

    // Instantiate enemy
    string paws_lines[5] = {
        "Woof!",
        "I'm Paws, here to guide you through battling enemies",
        "As you progress, you'll get better armor and weapons",
        "Watch out for my evil brother, Rhett. Who even likes Terriers anyway?",
        "If you can't defeat an enemy, try going elsewhere to collect better items before coming back"
    };
    Enemy paws("Paws", "Bark", 5, 3, 50, "Your favorite mascot :)", paws_lines);

    battle(player, paws);

    return 0;
}