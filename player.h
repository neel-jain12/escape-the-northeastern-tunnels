#ifndef PLAYER_H
#define PLAYER_H

#include "character.h"

class Player : public Character{
    public:
        Player(string name);
        //void add_item(Item item);
        //void use_item(string name);
        void describe() const override;

    private:
        //Item inventory[4];
        string armor;
        int num_keys;
};

#endif