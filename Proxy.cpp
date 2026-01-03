#include <iostream>

using namespace std;

double budget;

// --------------------------Subject--------------------------------
class SpaceAgency
{
public:
    virtual void spend_money() // Make this a virtual function
    {
        cout << "We elapsed the Rocket" << endl;
    }
};

// --------------------------Real Subject--------------------------------
class NASA : public SpaceAgency
{
public:
    void spend_money() override
    {
        cout << "We elapsed the Rocket Dragon" << endl;
    }
};

// --------------------------Proxy--------------------------------
class Bank_of_USA : public SpaceAgency
{
public:
    void spend_money() override // Override the spend_money function
    {
        if (budget < 1000000)
        {
            cout << "We do not have enough money" << endl;
        }
        else
        {
            NASA nasa; // Create an instance of NASA
            nasa.spend_money(); // Call spend_money on the NASA instance
            budget -= 1000000; // Deduct the budget
        }
    }
};

int main() // Add return type to main
{
    budget = 900000;
    NASA* nasa = new NASA();
    Bank_of_USA* nasa_bank = new Bank_of_USA();

    nasa->spend_money(); // Call the function correctly with parentheses
    nasa_bank->spend_money(); // Call the function correctly with parentheses

    delete nasa; // Clean up dynamically allocated memory
    delete nasa_bank; // Clean up dynamically allocated memory

    return 0; // Return 0 to indicate successful completion
}