#include <iostream>
#include <string>
#include <vector>

class Product {
public:
    void add(const std::string& part) {
        parts.push_back(part);
    }

    void show() const {
        std::cout << "Product parts: ";
        for (const auto& part : parts) {
            std::cout << part << " ";
        }
        std::cout << std::endl;
    }

private:
    std::vector<std::string> parts;
};

class Builder {
public:
    virtual ~Builder() {}
    virtual void buildPartA() = 0;
    virtual void buildPartB() = 0;
    virtual Product getResult() = 0;
};

class ConcreteBuilder : public Builder {
public:
    ConcreteBuilder() : product() {}

    void buildPartA() override {
        product.add("Part A");
    }

    void buildPartB() override {
        product.add("Part B");
    }

    Product getResult() override {
        return product;
    }

private:
    Product product;
};

class Director {
public:
    Director(Builder* builder) : builder(builder) {}

    void construct() {
        builder->buildPartA();
        builder->buildPartB();
    }

private:
    Builder* builder;
};

int main() {
    ConcreteBuilder builder;
    Director director(&builder);
    director.construct();
    Product product = builder.getResult();
    product.show();

    return 0;
}