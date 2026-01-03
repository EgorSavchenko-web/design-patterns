#include <iostream>
#include <string>

using namespace std;

class Mediator; // Forward declaration

class Send {
public:
    virtual void send(const string& msg) = 0;
    virtual void receive(const string& msg) = 0;
};

class Earth : public Send {
private:
    Mediator* mediator; // Reference to the mediator

public:
    Earth(Mediator* med) : mediator(med) {}

    void send(const string& msg) override;
    void receive(const string& msg) override {
        cout << "Earth received: " << msg << endl;
    }
};

class Moon : public Send {
private:
    Mediator* mediator; // Reference to the mediator

public:
    Moon(Mediator* med) : mediator(med) {}

    void send(const string& msg) override;
    void receive(const string& msg) override {
        cout << "Moon received: " << msg << endl;
    }
};

class Mediator {
public:
    Earth* earth;
    Moon* moon;

    void setEarth(Earth* e) {
        earth = e;
    }

    void setMoon(Moon* m) {
        moon = m;
    }

    void sendToMoon(const string& msg) {
        moon->receive(msg);
    }

    void sendToEarth(const string& msg) {
        earth->receive(msg);
    }
};

void Earth::send(const string& msg) {
    cout << "Earth sending: " << msg << endl;
    mediator->sendToMoon(msg); // Send message to Moon through the mediator
}

void Moon::send(const string& msg) {
    cout << "Moon sending: " << msg << endl;
    mediator->sendToEarth(msg); // Send message to Earth through the mediator
}

int main() {
    Mediator mediator;
    Earth earth(&mediator);
    Moon moon(&mediator);

    mediator.setEarth(&earth);
    mediator.setMoon(&moon);

    earth.send("Hello from Earth!");
    moon.send("Hello from Moon!");

    return 0;
}