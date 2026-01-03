#include <iostream>
#include <vector>
#include <memory>

using namespace std;

// Component interface
class Capital {
public:
    virtual ~Capital() {}
    virtual bool getGovernment() const = 0;
    virtual int getPopulation() const = 0;
    virtual void display() const = 0; // Added for displaying information
};

// Leaf class for individual capitals
class IndividualCapital : public Capital {
protected:
    bool government;
    int population;
    string name;

public:
    IndividualCapital(const string& name, bool government, int population)
        : name(name), government(government), population(population) {}

    bool getGovernment() const override { return government; }
    int getPopulation() const override { return population; }

    void display() const override {
        cout << name << " - Government: " << (government ? "Yes" : "No")
             << ", Population: " << population << endl;
    }
};

// Composite class for groups of capitals
class CapitalGroup : public Capital {
private:
    vector<shared_ptr<Capital>> capitals;

public:
    void addCapital(shared_ptr<Capital> capital) {
        capitals.push_back(capital);
    }

    bool getGovernment() const override {
        // For simplicity, return true if any capital in the group has a government
        for (const auto& capital : capitals) {
            if (capital->getGovernment()) {
                return true;
            }
        }
        return false;
    }

    int getPopulation() const override {
        int totalPopulation = 0;
        for (const auto& capital : capitals) {
            totalPopulation += capital->getPopulation();
        }
        return totalPopulation;
    }

    void display() const override {
        for (const auto& capital : capitals) {
            capital->display();
        }
    }
};

int main() {
    // Create individual capitals
    auto usa = make_shared<IndividualCapital>("USA Capital", true, 331000000);
    auto swiss = make_shared<IndividualCapital>("Swiss Capital", false, 8700000);
    auto german = make_shared<IndividualCapital>("German Capital", false, 83783942);

    // Create a group of capitals
    CapitalGroup group;
    group.addCapital(usa);
    group.addCapital(swiss);
    group.addCapital(german);

    // Display information about the group of capitals
    cout << "Group of Capitals:" << endl;
    group.display();
    cout << "Group Government: " << (group.getGovernment() ? "Yes" : "No") << endl;
    cout << "Total Population: " << group.getPopulation() << endl;

    return 0;
}