#include <iostream>

using namespace std;

class State
{
public:
    virtual void declare_war() = 0; // Added semicolon here
};

class War : public State
{
public:
    void declare_war() override
    {
        cout << "Nuclear weapon!" << endl;
    }
};

class Peace : public State
{
public:
    void declare_war() override
    {
        cout << "Peace!" << endl;
    }
};

int main() // Added return type 'int'
{
    bool war; // Declare war variable
    cin >> war; // Move cin inside main

    if (war) // Use boolean directly
    {
        War* w = new War();
        w->declare_war(); // Call with parentheses
        delete w; // Free memory
    }
    else
    {
        Peace* p = new Peace();
        p->declare_war(); // Call with parentheses
        delete p; // Free memory
    }

    return 0; // Return statement
}