#include <iostream>

class Bombarde
{
public:
    void execute()
    {
        find_aiport();
        take_bombs();
        fly_goal();
        bombarde();
    }

protected:
    virtual void find_aiport() = 0;
    virtual void take_bombs() = 0;
    virtual void fly_goal() = 0;
    virtual void bombarde() = 0;
};

class F_35 : public Bombarde
{
protected:
    void find_aiport() override
    {
        std::cout << "F-35 found airport" << std::endl;
    }
    void take_bombs() override
    {
        std::cout << "F-35 took bombs" << std::endl;
    }
    void fly_goal() override
    {
        std::cout << "F-35 found goal" << std::endl;
    }
    void bombarde() override
    {
        std::cout << "F-35 bombarde" << std::endl;
    }
};

class B_2 : public Bombarde
{
protected:
    void find_aiport() override
    {
        std::cout << "B-2 found airport" << std::endl;
    }
    void take_bombs() override
    {
        std::cout << "B-2 took bombs" << std::endl;
    }
    void fly_goal() override
    {
        std::cout << "B-2 found goal" << std::endl;
    }
    void bombarde() override
    {
        std::cout << "B-2 bombarde" << std::endl;
    }
};

int main()
{
    Bombarde* f = new F_35();
    Bombarde* b = new B_2();

    f->execute();
    b->execute();

    delete f;
    delete b;

    return 0;
}