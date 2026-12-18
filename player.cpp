#include "character.cpp"
#include <iostream>
using namespace std;

class Player : public Character{
    public:
        Player(string name) : Character(name, "Pencil", 10, 2, 50), armor("None") {};
        //void add_item(Item item);
        //void use_item(string name);
        void describe() const override{
            cout << "Your character is " << get_name() << endl;
        }

    private:
        //Item inventory[4];
        string armor;
};