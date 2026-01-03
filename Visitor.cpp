#include <iostream>

// Forward declaration of classes
class Rocket;
class Plane;

// Visitor interface
class Visitor {
public:
    virtual void visit(Rocket& rocket) = 0; // Visit method for Rocket
    virtual void visit(Plane& plane) = 0; // Visit method for Plane
};

// Abstract base class for flying objects
class Fly {
public:
    double speed;
    virtual double show_speed() = 0; // Pure virtual function
    virtual void accept(Visitor& visitor) = 0; // Accept method for Visitor
    Fly() : speed(0) {}
};

// Rocket class
class Rocket : public Fly {
public:
    Rocket() : Fly() {} // Default constructor
    Rocket(double m) : Fly() {
        speed = m; // Initialize speed
    }
    double show_speed() override {
        return speed;
    }
    void accept(Visitor& visitor) override {
        visitor.visit(*this); // Accept the visitor
    }
};

// Plane class
class Plane : public Fly {
public:
    Plane() : Fly() {} // Default constructor
    Plane(double m) : Fly() {
        speed = m; // Initialize speed
    }
    double show_speed() override {
        return speed;
    }
    void accept(Visitor& visitor) override {
        visitor.visit(*this); // Accept the visitor
    }
};

// Concrete Visitor that applies engine logic
class ApplyNewEngine : public Visitor {
public:
    void visit(Rocket& rocket) override {
        rocket.speed += 1000; // Increase rocket speed by 1000
    }

    void visit(Plane& plane) override {
        plane.speed += 100; // Increase plane speed by 100
    }
};

int main() {
    // Create instances of Rocket and Plane with initial speeds
    Rocket rocket(3000);
    Plane plane(500);

    // Display initial speeds
    std::cout << "Initial Rocket Speed: " << rocket.show_speed() << std::endl;
    std::cout << "Initial Plane Speed: " << plane.show_speed() << std::endl;

    // Create an instance of ApplyNewEngine
    ApplyNewEngine engine;

    // Apply the new engine to increase speeds using the Visitor pattern
    rocket.accept(engine); // Update speed using the engine
    plane.accept(engine);   // Update speed using the engine

    // Display updated speeds
    std::cout << "Updated Rocket Speed: " << rocket.show_speed() << std::endl;
    std::cout << "Updated Plane Speed: " << plane.show_speed() << std::endl;

    return 0;
}