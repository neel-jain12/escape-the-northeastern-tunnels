#include <string>
using namespace std;

class Character{
    public:
        Character(string name, string attack_name, int damage, int damage_variance,
                  int base_health) : name(name), attack_name(attack_name), damage(damage),
                  damage_variance(damage_variance), base_health(base_health), current_health(base_health) {}
        void attack(Character& other) const;
        virtual void describe() const = 0;
        string get_name() const{
            return name;
        }

    private:
        string name;
        string attack_name;
        int damage;
        int damage_variance;
        int base_health;
        int current_health;
};