#include "room.h"
#include "functions.h"

Room::Room(string name, int adjacent_room_numbers[4], int num_adjacent_rooms, string enemy_name, string attack_name, int damage,
  int damage_std_dev, int base_health, string description, string lines[5]) : name(name), enemy(enemy_name,
  attack_name, damage, damage_std_dev, base_health, description, lines), item_collected(false), num_adjacent_rooms(num_adjacent_rooms) {
    for(int i=0; i<4; i++){
        this->adjacent_room_numbers[i] = adjacent_room_numbers[i];
    }
}

void Room::enter(Player& player){
    // Pick up Item (implement later)

    // Battle the enemy
    if(!enemy.get_is_defeated()){
        battle(player, enemy);
    }
}

string Room::get_name() const{
    return name;
}

bool Room::get_enemy_defeated() const {
    return enemy.get_is_defeated();
}

int Room::get_adjacent_room_number(int index) const {
    return adjacent_room_numbers[index];
}

int Room::get_num_adjacent_rooms() const {
    return num_adjacent_rooms;
}