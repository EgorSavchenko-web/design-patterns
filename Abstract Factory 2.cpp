#include <iostream>

using namespace std;

class AbstractFactoryRobot {
public:
    virtual void createRobot() = 0;
};

class AbstractFactoryAuto {
public:
    virtual void createAuto() = 0;
};

class ConcreteFactory1 : public AbstractFactoryRobot {
public:
    void createRobot() override {
        cout << "You created Japanese Robot" << endl;
    }
};

class ConcreteFactory2 : public AbstractFactoryAuto {
public:
    void createAuto() override {
        cout << "You created Japanese Auto" << endl;
    }
};

class ConcreteFactory3 : public AbstractFactoryRobot {
public:
    void createRobot() override {
        cout << "You created German Robot" << endl;
    }
};

class ConcreteFactory4 : public AbstractFactoryAuto {
public:
    void createAuto() override {
        cout << "You created German Auto" << endl;
    }
};

class AbstractFactory {
public:
    virtual AbstractFactoryRobot* doRobot() = 0;
    virtual AbstractFactoryAuto* doAuto() = 0;
};

class JapaneseFactory : public AbstractFactory {
public:
    AbstractFactoryRobot* doRobot() override {
        return new ConcreteFactory1();
    }
    
    AbstractFactoryAuto* doAuto() override {
        return new ConcreteFactory2();
    }
};

class GermanFactory : public AbstractFactory {
public:
    AbstractFactoryRobot* doRobot() override {
        return new ConcreteFactory3();
    }
    
    AbstractFactoryAuto* doAuto() override {
        return new ConcreteFactory4();
    }
};

int main() {
    AbstractFactory* factory = new JapaneseFactory();
    AbstractFactoryRobot* robot = factory->doRobot();
    robot->createRobot();
    AbstractFactory* gemfactory = new GermanFactory();
    AbstractFactoryRobot* gemrobot = gemfactory->doRobot();
    gemrobot->createRobot();

    return 0;
}