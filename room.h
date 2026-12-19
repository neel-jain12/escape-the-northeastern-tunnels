#ifndef ROOM_H
#define ROOM_H

#include "enemy.h"

class Room{
    public:
        Room(string name, int adjacent_room_indices[4], string enemy_name, string attack_name, int damage,
             int damage_std_dev, int base_health, string description, string lines[5]);
        void enter(Player& player);
    //private:
        string name;
        //Item item;
        Enemy enemy;
        bool item_collected;
        bool enemy_defeated;
        int adjacent_room_indices[4];
};

#endif