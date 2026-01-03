#include <iostream>
#include <vector>

// Abstract Observer class
class AbstractObserver {
public:
    virtual void updateArmy(int number) = 0;
    virtual void updatePlanes(int number) = 0;
};

// Concrete Observer class
class Observer : public AbstractObserver {
public:
    void updateArmy(int number) override {
        std::cout << "Army updated: " << number << " units.\n";
    }

    void updatePlanes(int number) override {
        std::cout << "Planes updated: " << number << " units.\n";
    }
};

// Subject class for Army
class Army {
private:
    int number;
    std::vector<AbstractObserver*> observers;

public:
    Army() : number(0) {}

    void addObserver(AbstractObserver* observer) {
        observers.push_back(observer);
    }

    void notifyObservers() {
        for (auto observer : observers) {
            observer->updateArmy(number);
        }
    }

    void addArmy(int m) {
        number += m;
        notifyObservers();
    }

    int getArmyNumber() const {
        return number;
    }
};

// Subject class for Plane
class Plane {
private:
    int number;
    std::vector<AbstractObserver*> observers;

public:
    Plane() : number(0) {}

    void addObserver(AbstractObserver* observer) {
        observers.push_back(observer);
    }

    void notifyObservers() {
        for (auto observer : observers) {
            observer->updatePlanes(number);
        }
    }

    void addPlane(int s) {
        number += s;
        notifyObservers();
    }

    int getPlaneNumber() const {
        return number;
    }
};

int main() {
    Observer observer;

    Army army;
    army.addObserver(&observer);
    army.addArmy(10); // Output: Army updated: 10 units.
    army.addArmy(5);  // Output: Army updated: 15 units.

    Plane plane;
    plane.addObserver(&observer);
    plane.addPlane(3); // Output: Planes updated: 3 units.
    plane.addPlane(2); // Output: Planes updated: 5 units.

    return 0;
}