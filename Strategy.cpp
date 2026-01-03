#include <iostream>
#include <vector>

// Strategy interface
class PaymentStrategy {
public:
    virtual void pay(int amount) = 0; // Pure virtual function
    virtual ~PaymentStrategy() {} // Virtual destructor
};

// Concrete strategy for credit card payment
class CreditCardPayment : public PaymentStrategy {
public:
    void pay(int amount) override {
        std::cout << "Paying " << amount << " using Credit Card." << std::endl;
    }
};

// Concrete strategy for PayPal payment
class PayPalPayment : public PaymentStrategy {
public:
    void pay(int amount) override {
        std::cout << "Paying " << amount << " using PayPal." << std::endl;
    }
};

// Context class
class ShoppingCart {
private:
    std::vector<int> items; // List of items in the cart
    PaymentStrategy* paymentStrategy; // Pointer to the payment strategy

public:
    ShoppingCart() : paymentStrategy(nullptr) {} // Constructor initializes payment strategy to nullptr

    void addItem(int item) {
        items.push_back(item); // Add item to the cart
    }

    void setPaymentStrategy(PaymentStrategy* strategy) {
        paymentStrategy = strategy; // Set the payment strategy
    }

    void checkout() {
        int totalAmount = 0;
        for (int item : items) {
            totalAmount += item; // Calculate total amount
        }
        if (paymentStrategy) {
            paymentStrategy->pay(totalAmount); // Use the payment strategy to pay
        } else {
            std::cout << "Please select a payment method." << std::endl; // No payment strategy selected
        }
    }
};

// Main function
int main() {
    ShoppingCart cart; // Create a shopping cart
    cart.addItem(100); // Add items to the cart
    cart.addItem(200);

    // Payment using credit card
    CreditCardPayment creditCard; // Create credit card payment strategy
    cart.setPaymentStrategy(&creditCard); // Set the payment strategy
    cart.checkout(); // Checkout

    // Payment using PayPal
    PayPalPayment payPal; // Create PayPal payment strategy
    cart.setPaymentStrategy(&payPal); // Set the payment strategy
    cart.checkout(); // Checkout

    return 0; // End of the program
}