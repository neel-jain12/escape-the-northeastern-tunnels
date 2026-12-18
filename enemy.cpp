#include "character.cpp"
#include <iostream>
using namespace std;

class Enemy : public Character{
    public:
        void describe() const override{
            cout << description << endl;
        }
        void speak() const{
            cout << lines[1];
        }

    private:
        string description;
        string lines[5];
};