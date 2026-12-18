#include "player.h"
#include <iostream>
#include <string>
using namespace std;

int main(){
    string name;
    cout << "\n******************************\nWelcome to Escape the Tunnels!\n******************************"
        "\n\nWhat is your name? ";
    cin >> name;
    Player player(name);
    return 0;
}