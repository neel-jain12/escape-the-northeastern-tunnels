#include "character.cpp"
#include <iostream>
using namespace std;

class Player : public Character{
    public:
        Player(string name, string attack_name, int damage, int damage_variance,
               int base_health) : Character(name, attack_name, damage, damage_variance, base_health) {}
        //void add_item(Item item);
        //void use_item(string name);
        void describe() const override{
            cout << "Your character is " << get_name() << endl;
        }

    private:
        //Item inventory[4];
        string armor;
};