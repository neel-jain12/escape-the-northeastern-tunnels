#ifndef CHARACTER_H
#define CHARACTER_H

#include <string>
using namespace std;

class Player;
class Enemy;

class Character{
    friend void battle(Player& player, Enemy& enemy);
    public:
        Character(string name, string attack_name, int damage, int damage_std_dev, int base_health);
        virtual void describe() const = 0;
        string get_name() const;

    private:
        string name;
        string attack_name;
        int damage;
        int damage_std_dev;
        int base_health;
        int current_health;
};

#endif