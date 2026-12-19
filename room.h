#ifndef ROOM_H
#define ROOM_H

#include "enemy.h"

class Room{
    public:
        Room(string name, int adjacent_room_numbers[4], int num_adjacent_rooms, string enemy_name, string attack_name, int damage,
             int damage_std_dev, int base_health, string description, string lines[5]);
        void enter(Player& player);
        string get_name() const;
        bool get_enemy_defeated() const;
        int get_adjacent_room_number(int index) const;
        int get_num_adjacent_rooms() const;
    private:
        string name;
        //Item item;
        Enemy enemy;
        bool item_collected;
        // Naming convention: "index" shall refer to the index of a room number in this list.
        // "Room number" shall refer to the value entered in this list, which is the Room's index
        // in the array "rooms", declared in "main.cpp"
        int adjacent_room_numbers[4]; // Order this list in ascending order, by convention
        int num_adjacent_rooms;
};

#endif