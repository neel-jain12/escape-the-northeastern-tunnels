#include "enemy.h"
#include <iostream>

Enemy::Enemy(string name, string attack_name, int damage, int damage_std_dev, int base_health,
  string description, string lines[5]) : Character(name, attack_name, damage, damage_std_dev,
  base_health), description(description) {
    for(int i=0; i<5; i++){
        this->lines[i] = lines[i];
    }
}

void Enemy::describe() const{
    cout << description << endl;
}