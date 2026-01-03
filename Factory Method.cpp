#include <iostream>

using namespace std;

class Product {
protected:
    int power;
public:
    virtual void kill() = 0; // Pure virtual function
    virtual ~Product() {} // Virtual destructor for proper cleanup
};

class Automaton : public Product {
public:
    Automaton() { power = 100; } // Constructor
    void kill() override { cout << "Killed by Automaton" << endl; }
};

class Axe : public Product {
public:
    Axe() { power = 5; } // Constructor
    void kill() override { cout << "Killed by Axe" << endl; }
};

class Create {
public:
    virtual Product* create() = 0; // Return type should be Product*
};

class CreatorAutomaton : public Create {
public:
    Product* create() override { // Return type should be Product*
        return new Automaton();
    }
};

class CreatorAxe : public Create {
public:
    Product* create() override { // Return type should be Product*
        return new Axe();
    }
};

int main() {
    CreatorAutomaton creatorAutomaton;
    Product* automaton = creatorAutomaton.create();
    automaton->kill(); // Output: Killed by Automaton
    delete automaton; // Clean up

    CreatorAxe creatorAxe;
    Product* axe = creatorAxe.create();
    axe->kill(); // Output: Killed by Axe
    delete axe; // Clean up

    return 0;
}