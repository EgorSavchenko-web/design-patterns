#include <iostream>
#include <string>

using namespace std;

class Auto
{
public:
    string engine;
    int price;

    Auto() : engine("No engine"), price(0) {}

    // Prototype method
    virtual Auto* clone() const {
        return new Auto(*this);
    }
};

class Plane : public Auto
{
public:
    float wing_length;

    Plane() : Auto(), wing_length(0) {}

    // Override the clone method
    virtual Plane* clone() const override {
        return new Plane(*this);
    }
};

int main()
{
    Auto* a = new Auto();
    Auto* a_clone = a->clone(); // Cloning the Auto object

    cout << "Auto Engine: " << a_clone->engine << endl;
    cout << "Auto Price: " << a_clone->price << endl;

    Plane* p = new Plane();
    Plane* p_clone = p->clone(); // Cloning the Plane object

    cout << "Plane Engine: " << p_clone->engine << endl;
    cout << "Plane Price: " << p_clone->price << endl;
    cout << "Plane Wing Length: " << p_clone->wing_length << endl;

    // Clean up dynamically allocated memory
    delete a;
    delete a_clone;
    delete p;
    delete p_clone;

    return 0;
}