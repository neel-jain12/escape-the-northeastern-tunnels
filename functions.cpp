#include "functions.h"
#include <iostream>
#include <random>
#include <cmath>
#include <algorithm>

void battle(Player& player, Enemy& enemy){
    random_device rd;
    mt19937 gen(rd());
    normal_distribution<float> player_dist(player.damage, player.damage_std_dev);
    normal_distribution<float> enemy_dist(enemy.damage, enemy.damage_std_dev);

    cout << "\n********** " << player.name << " vs " << enemy.name << " **********" << "\n" <<
            player.name << "'s health: " << player.current_health << "/" << player.base_health << "\n" <<
            enemy.name << "'s health: " << enemy.current_health << "/" << enemy.base_health << "\n" << endl;
    int damage;

    // float x;
    // int y;
    // for(int i=0; i<100; i++){
    //     x = enemy_dist(gen);
    //     y = round(x);
    //     cout << x << " | " << y << endl;
    // }

    while(true){
        // Player's move
        damage = round(player_dist(gen));
        damage = max(0, damage);
        cout << player.name << " used " << player.attack_name << ". " << damage << " damage dealt!" << endl;
        enemy.current_health -= damage;
        if(enemy.current_health <= 0){
            cout << "You win!" << endl;
            break;
        }
        cout << player.name << "'s health: " << player.current_health << "/" << player.base_health << "\n" <<
                enemy.name << "'s health: " << enemy.current_health << "/" << enemy.base_health << "\n" << endl;

        // Enemy's move
        damage = round(enemy_dist(gen));
        damage = max(0, damage);
        cout << enemy.name << " used " << enemy.attack_name << ". " << damage << " damage dealt!" << endl;
        player.current_health -= damage;
        if(player.current_health <= 0){
            cout << "You lose." << endl;
            break;
        }
        cout << player.name << "'s health: " << player.current_health << "/" << player.base_health << "\n" <<
                enemy.name << "'s health: " << enemy.current_health << "/" << enemy.base_health << "\n" << endl;
        
        // Menu
        // cout << "Enter 1 to attack again or 2 to see inventory: ";
        // int option
        // cin >> option;
    }
}