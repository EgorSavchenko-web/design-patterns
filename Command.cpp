#include <iostream>

class Command
{
public: // Added public access specifier
    virtual int execute() = 0; // Specify return type
    virtual int undo() = 0; // Specify return type
};

class Calculator
{
public: // Added public access specifier
    int add(int m, int n) { return m + n; }
    int multiply(int m, int n) { return m * n; }
};

class AddCommand : public Command
{
private: // Added private access specifier
    int m;
    int n;
    Calculator c;

public: // Added public access specifier
    AddCommand(int m, int n) : m(m), n(n) {} // Constructor should take parameters

    int execute() override // Corrected function signature
    {
        return c.add(m, n);
    }

    int undo() override // Corrected function signature
    {
        return m - n;
    }
};

class MulCommand : public Command
{
private: // Added private access specifier
    int m;
    int n;
    Calculator c;

public: // Added public access specifier
    MulCommand(int m, int n) : m(m), n(n) {} // Constructor should take parameters

    int execute() override // Corrected function signature
    {
        return c.multiply(m, n);
    }

    int undo() override // Corrected function signature
    {
        return m / n;
    }
};

int main() {
    AddCommand addCmd(5, 3);
    std::cout << "Add: " << addCmd.execute() << std::endl; // Output: Add: 8
    std::cout << "Undo Add: " << addCmd.undo() << std::endl; // Output: Undo Add: 2

    MulCommand mulCmd(5, 3);
    std::cout << "Multiply: " << mulCmd.execute() << std::endl; // Output: Multiply: 15
    std::cout << "Undo Multiply: " << mulCmd.undo() << std::endl; // Output: Undo Multiply: 1

    return 0;
}