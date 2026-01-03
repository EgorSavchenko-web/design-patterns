#include <iostream>

using namespace std;

// Abstract class for Shuttle - defines the interface for Shuttle products
class Shuttle {
public:
    virtual void fly() = 0; // Pure virtual function for flying
};

// Abstract class for Rocket - defines the interface for Rocket products
class Rocket {
public:
    virtual void elapse() = 0; // Pure virtual function for elapsing time
};

// Concrete implementation of Shuttle for USA
class ShuttleUSA : public Shuttle {
public:
    void fly() override {
        cout << "Put USA flag into space!" << endl; // Implementation of fly for USA Shuttle
    }
};

// Concrete implementation of Shuttle for France
class Webb : public Shuttle {
public:
    void fly() override {
        cout << "Sing La Marseillaise in space!" << endl; // Implementation of fly for French Shuttle
    }
};

// Concrete implementation of Rocket for Dragon
class Dragon : public Rocket {
public:
    void elapse() override {
        cout << "Put USA flag on Moon!" << endl; // Implementation of elapse for Dragon Rocket
    }
};

// Concrete implementation of Rocket for Arian_6
class Arian_6 : public Rocket {
public:
    void elapse() override {
        cout << "Sing La Marseillaise on Moon!" << endl; // Implementation of elapse for Arian_6 Rocket
    }
};

// Abstract Factory class - defines the interface for creating families of products
class AbstractFactory {
public:
    virtual Rocket* createRocket() = 0; // Method to create a Rocket
    virtual Shuttle* createShuttle() = 0; // Method to create a Shuttle
};

// Concrete Factory for NASA - creates USA products
class NASA : public AbstractFactory {
public:
    Shuttle* createShuttle() override { // Implementation of createShuttle for NASA
        return new ShuttleUSA; // Returns a new instance of ShuttleUSA
    }
    
    Rocket* createRocket() override { // Implementation of createRocket for NASA
        return new Dragon; // Returns a new instance of Dragon
    }
};

// Concrete Factory for ArianSpace - creates French products
class ArianSpace : public AbstractFactory {
public:
    Shuttle* createShuttle() override { // Implementation of createShuttle for ArianSpace
        return new Webb; // Returns a new instance of Webb
    }
    
    Rocket* createRocket() override { // Implementation of createRocket for ArianSpace
        return new Arian_6; // Returns a new instance of Arian_6
    }
};

int main() { // Entry point of the program
    ArianSpace aSpace; // Create an instance of the ArianSpace factory
    NASA nasa; // Create an instance of the NASA factory

    // Use the factories to create products
    Shuttle* shuttle1 = aSpace.createShuttle(); // Create a Shuttle using ArianSpace factory
    Rocket* rocket1 = aSpace.createRocket(); // Create a Rocket using ArianSpace factory
    Shuttle* shuttle2 = nasa.createShuttle(); // Create a Shuttle using NASA factory
    Rocket* rocket2 = nasa.createRocket(); // Create a Rocket using NASA factory

    // Call methods on the created products
    shuttle1->fly(); // Call fly method on the ArianSpace Shuttle
    rocket1->elapse(); // Call elapse method on the ArianSpace Rocket
    shuttle2->fly(); // Call fly method on the NASA Shuttle
    rocket2->elapse(); // Call elapse method on the NASA Rocket

    // Clean up dynamically allocated memory
    delete shuttle1; // Free memory for ArianSpace Shuttle
    delete rocket1; // Free memory for ArianSpace Rocket
    delete shuttle2; // Free memory for NASA Shuttle
    delete rocket2; // Free memory for NASA Rocket

    return 0; // Return 0 to indicate successful execution
}