#include "functions.h"
#include <iostream>
#include <random>
#include <cmath>

void battle(Player& player, Enemy& enemy){
    random_device rd;
    mt19937 gen(rd());
    normal_distribution<float> player_dist(player.damage, player.damage_std_dev);
    normal_distribution<float> enemy_dist(enemy.damage, enemy.damage_std_dev);

    cout << "\n********** " << player.name << " vs " << enemy.name << " **********" << "\n" <<
            player.name << "'s health: " << player.current_health << "/" << player.base_health << "\n" <<
            enemy.name << "'s health: " << enemy.current_health << "/" << enemy.base_health << "\n" << endl;
    int damage;

    damage = round(player_dist(gen));
    cout << player.name << " used " << player.attack_name << ". " << damage << " damage dealt!" << endl;
    enemy.current_health -= damage;
    cout << player.name << "'s health: " << player.current_health << "/" << player.base_health << "\n" <<
            enemy.name << "'s health: " << enemy.current_health << "/" << enemy.base_health << "\n" << endl;

    damage = round(enemy_dist(gen));
    cout << enemy.name << " used " << enemy.attack_name << ". " << damage << " damage dealt!" << endl;
    player.current_health -= damage;
    cout << player.name << "'s health: " << player.current_health << "/" << player.base_health << "\n" <<
            enemy.name << "'s health: " << enemy.current_health << "/" << enemy.base_health << "\n" << endl;
}