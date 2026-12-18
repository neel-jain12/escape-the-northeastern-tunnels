#include "character.h"

Character::Character(string name, string attack_name, int damage, int damage_std_dev, int base_health) :
    name(name), attack_name(attack_name), damage(damage), damage_std_dev(damage_std_dev),
    base_health(base_health), current_health(base_health) {};

string Character::get_name() const {
    return name;
}