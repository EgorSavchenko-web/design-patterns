#include <iostream>

// Интерфейс реализации
class DrawingAPI {
public:
    virtual void drawCircle(double x, double y, double radius) = 0;
};

// Конкретные реализации
class DrawingAPI1 : public DrawingAPI {
public:
    void drawCircle(double x, double y, double radius) override {
        std::cout << "Drawing circle at (" << x << ", " << y << ") with radius " << radius << " using API1" << std::endl;
    }
};

class DrawingAPI2 : public DrawingAPI {
public:
    void drawCircle(double x, double y, double radius) override {
        std::cout << "Drawing circle at (" << x << ", " << y << ") with radius " << radius << " using API2" << std::endl;
    }
};

// Абстракция
class Shape {
protected:
    DrawingAPI* drawingAPI;

public:
    Shape(DrawingAPI* drawingAPI) : drawingAPI(drawingAPI) {}
    virtual void draw() = 0;
};

// Конкретная абстракция
class Circle : public Shape {
private:
    double x, y, radius;

public:
    Circle(double x, double y, double radius, DrawingAPI* drawingAPI) 
        : Shape(drawingAPI), x(x), y(y), radius(radius) {}

    void draw() override {
        drawingAPI->drawCircle(x, y, radius);
    }
};

// Использование
int main() {
    Shape* circle1 = new Circle(5, 10, 3, new DrawingAPI1());
    circle1->draw();  // Использует API1

    Shape* circle2 = new Circle(5, 10, 3, new DrawingAPI2());
    circle2->draw();  // Использует API2

    // Освобождение памяти
    delete circle1;
    delete circle2;

    return 0;
}