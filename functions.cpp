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
            enemy.description << "\n" <<
            player.name << "'s health: " << player.current_health << "/" << player.base_health << "\n" <<
            enemy.name << "'s health: " << enemy.current_health << "/" << enemy.base_health << "\n" << endl;
    int damage;

    while(true){
        cout << enemy.name << " says: " << enemy.lines[rd() % 5] << "\n" << endl;
        // Player's move
        damage = round(player_dist(gen));
        damage = max(0, damage);
        cout << player.name << " used " << player.attack_name << ". " << damage << " damage dealt!" << endl;
        enemy.current_health -= damage;
        if(enemy.current_health <= 0){
            cout << "You win!" << endl;
            enemy.is_defeated = true;
            player.num_keys++;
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
        prompt_player("Enter 1 to fight again or 2 to view inventory: ", 2); // Implement inventory later
    }

    // Reset health
    player.current_health = player.base_health;
    enemy.current_health = enemy.base_health;
}

int prompt_player(string prompt, int num_options){
    int option;
    while(true){
        cout << prompt;
        cin >> option;
        if(0 < option && option <= num_options){
            return option;
        }
        cout << "Invalid choice" << endl;
    }
}