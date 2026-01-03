#include <iostream>

using namespace std;

//-------------------------Component-------------------------------
class Auto {
public:
    virtual void drive() = 0; // Added public access specifier
};

//-------------------------Concrete Component-------------------------------
class RealAuto : public Auto {
public: // Added public access specifier
    void drive() override {
        cout << "Drrrrrrr" << endl; // Changed '>>' to '<<'
    }
};

//-------------------------Decorator-------------------------------
class Decorator : public Auto {
protected:
    Auto* dec; // Changed 'protected Auto dec;' to 'Auto* dec;'

public:
    Decorator(Auto* c) : dec(c) {} // Fixed constructor syntax

    void drive() override {
        dec->drive(); // Changed '.' to '->' for pointer dereference
    }
};

class DecoratorTrack : public Decorator {
public: // Added public access specifier
    DecoratorTrack(Auto* c) : Decorator(c) {} // Constructor to pass the Auto object

    void drive() override {
        cout << "Dhhh" << endl; // Changed '>>' to '<<'
    }
};

class DecoratorPersonalAuto : public Decorator { // Fixed class name typo
public: // Added public access specifier
    DecoratorPersonalAuto(Auto* c) : Decorator(c) {} // Constructor to pass the Auto object

    void drive() override {
        cout << "Zhhh" << endl; // Changed '>>' to '<<'
    }
};

class DecoratorPlane : public Decorator {
public: // Added public access specifier
    DecoratorPlane(Auto* c) : Decorator(c) {} // Constructor to pass the Auto object

    void drive() override {
        cout << "Uuuuuu" << endl; // Changed '>>' to '<<'
    }
};

int main() { // Added 'int' return type to main
    RealAuto* auto1 = new RealAuto(); // Renamed variable to avoid conflict with type name
    DecoratorPlane* u = new DecoratorPlane(auto1); // Pass the RealAuto object to the DecoratorPlane
    Decorator* decorator = new Decorator(u); // Pass the DecoratorPlane object to the Decorator

    auto1->drive(); // Call drive on RealAuto
    u->drive(); // Call drive on DecoratorPlane
    decorator->drive(); // Call drive on Decorator

    // Clean up memory
    delete auto1;
    delete u;
    delete decorator;

    return 0; // Return 0 to indicate successful execution
}