#include <iostream>

using namespace std;

class OldPlane
{
public:
    int speed;
    OldPlane() : speed(200) {}
};

class NewEngine
{
protected: // Changed to protected to allow access in Adapter
    int speedplus;
public: // Made constructor public
    NewEngine() : speedplus(100) {}
};

class Adapter : public OldPlane, public NewEngine
{
public: // Made constructor public
    int newspeed;
    Adapter() : newspeed(speed + speedplus) {}

    void displaySpeed() {
        cout << "New Speed: " << newspeed << endl;
    }
};

int main() {
    Adapter adapter;
    adapter.displaySpeed(); // Display the new speed
    return 0;
}