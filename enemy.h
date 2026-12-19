#ifndef ENEMY_H
#define ENEMY_H

#include "character.h"

class Enemy : public Character{
    friend void battle(Player& player, Enemy& enemy);
    public:
        Enemy(string name, string attack_name, int damage, int damage_std_dev, int base_health,
              string description, string lines[5]);
        void describe() const override;
        bool get_is_defeated() const;

    private:
        string description;
        string lines[5];
        bool is_defeated;
};

#endif