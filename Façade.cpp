#include <iostream>
#include <string>

using namespace std;

class Vehicle
{
public:
    virtual void travel() = 0; // Make sure to declare the destructor as virtual
    virtual ~Vehicle() {} // Virtual destructor for proper cleanup
};

class Auto : public Vehicle
{
public:
    void travel() override
    {
        cout << "Auto will take you." << endl;
    }
};

class Plane : public Vehicle
{
public:
    void travel() override
    {
        cout << "Plane will take you." << endl;
    }
};

class Ship : public Vehicle
{
public:
    void travel() override
    {
        cout << "Ship will take you." << endl;
    }
};

class Facade
{
private:
    Auto* a = new Auto();
    Plane* p = new Plane();
    Ship* s = new Ship();

public:
    ~Facade() // Destructor to clean up dynamically allocated memory
    {
        delete a;
        delete p;
        delete s;
    }

    void travel(const string& client)
    {
        if (client == "Auto") {
            a->travel();
        } else if (client == "Plane") {
            p->travel();
        } else {
            s->travel();
        }
    }
};

int main()
{
    string client;
    cout << "Enter mode of travel (Auto, Plane, Ship): ";
    cin >> client;

    Facade facade;
    facade.travel(client);

    return 0;
}