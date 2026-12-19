#include "room.h"
#include "functions.h"

Room::Room(string name, int adjacent_room_indices[4], string enemy_name, string attack_name, int damage,
  int damage_std_dev, int base_health, string description, string lines[5]) : name(name), enemy(enemy_name,
  attack_name, damage, damage_std_dev, base_health, description, lines), item_collected(false) {
    for(int i=0; i<4; i++){
        this->adjacent_room_indices[i] = adjacent_room_indices[i];
    }
}

void Room::enter(Player& player){
    // Pick up Item (implement later)

    // Battle the enemy
    if(!enemy.get_is_defeated()){
        battle(player, enemy);
    }
}