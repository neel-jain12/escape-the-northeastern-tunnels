#include "player.cpp"
#include <iostream>
#include <string>
using namespace std;

int main(){
    string name;
    cout << "Welcome to Escape the Tunnels!" << "\nWhat is your name? ";
    cin >> name;
    Player player(name);
    cout << player.armor << endl;
    return 0;
}