#ifndef PLAYER_H
#define PLAYER_H

#include "character.h"

class Player : public Character{
    public:
        Player(string name) : Character(name, "Pencil", 10, 2, 50), armor("None") {};
        //void add_item(Item item);
        //void use_item(string name);
        void describe() const override;

    private:
        //Item inventory[4];
        string armor;
};

#endif