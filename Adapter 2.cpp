#include <iostream>

using namespace std;

class Arian5 {
public:
    virtual void createRocket() {
        cout << "You created Arian-5" << endl;
    }
};

class Arian6 {
public:
    void createRocket() {
        cout << "You created Arian-6" << endl;
    }
};

class Adapter : public Arian5 {
private:
    Arian6* a6;

public:
    Adapter(Arian6* a6) : a6(a6) {}

    void createRocket() override {
        cout << "You cannot create Arian-5. ";
        a6->createRocket();
    }
};

int main() {
    Arian5 rocket5;
    Arian6 rocket6;
    Adapter adapter(&rocket6);

    rocket5.createRocket();
    adapter.createRocket();

    return 0;
}