#include "character.cpp"
#include <iostream>
using namespace std;

class Enemy : public Character{
    public:
        void describe() const override;
        void speak() const;

    private:
        string description;
        string lines[5];
};