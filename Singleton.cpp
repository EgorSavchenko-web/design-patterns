#include <iostream>

using namespace std;

class Singleton
{
private:
    static Singleton* instance; // Pointer to the single instance
    Singleton() { cout << "Object created." << endl; } // Private constructor

public:
    // Static method to get the instance of the Singleton
    static Singleton* getInstance()
    {
        if (instance == nullptr) // Check if instance is null
        {
            instance = new Singleton(); // Create the instance if it doesn't exist
        }
        else
        {
            cout << "Object was already created." << endl;
        }
        return instance; // Return the instance
    }
};

// Initialize the static member
Singleton* Singleton::instance = nullptr;

int main()
{
    Singleton* c = Singleton::getInstance(); // Get the Singleton instance
    Singleton* p = Singleton::getInstance(); // Get the Singleton instance again

    return 0;
}