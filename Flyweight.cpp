#include <iostream>
#include <string>
#include <vector>
#include <unordered_map>
#include <memory>

using namespace std;

class Flyghtweigh {
    string type;

public:
    Flyghtweigh(string p) : type(p) {
        cout << "Weapon " + type + " created" << endl;
    }

    string getType() const {
        return type;
    }
};

class FlyweightFactory {
    unordered_map<string, shared_ptr<Flyghtweigh>> flyweights;

public:
    shared_ptr<Flyghtweigh> getFlyweight(string type) {
        if (flyweights.find(type) == flyweights.end()) {
            flyweights[type] = make_shared<Flyghtweigh>(type);
        } else {
            cout << "You already created such a weapon: " << type << endl;
        }
        return flyweights[type];
    }
};

class CreateWeapon {
    shared_ptr<Flyghtweigh> weapon;

public:
    CreateWeapon(FlyweightFactory& factory, string weaponType) {
        weapon = factory.getFlyweight(weaponType);
    }
};

int main() {
    FlyweightFactory factory;
    CreateWeapon weapon1(factory, "Sword"); // Creates a new weapon
    CreateWeapon weapon2(factory, "Sword"); // This will trigger the already created message
    CreateWeapon weapon3(factory, "Axe");   // Creates a new weapon
    return 0;
}