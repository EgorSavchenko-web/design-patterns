#include <iostream>

using namespace std;

class Rocket
{
public:
    double speed;
    bool success;

    Rocket(double s = 0, bool succ = false) : speed(s), success(succ) {}
};

class OldRocket
{
public:
    double oldspeed;
    bool oldsuccess;

    OldRocket(double s = 0, bool succ = false) : oldspeed(s), oldsuccess(succ) {}

    OldRocket& operator=(const Rocket& newr)
    {
        oldspeed = newr.speed;
        oldsuccess = newr.success;
        return *this;
    }
};

class ArianSpace
{
private:
    int count = 0;
    Rocket rocket;
    OldRocket memento;

public:
    Rocket create_rocket(double m, bool n)
    {
        if (count == 0)
        {
            rocket = Rocket(m, n);
            memento = OldRocket(rocket.speed, rocket.success);
            count++;
        }
        else if (count == 1)
        {
            rocket = Rocket(m, n);
            count++;
        }
        else
        {
            memento = OldRocket(rocket.speed, rocket.success);
            rocket = Rocket(m, n);
            count++;
        }
        return rocket;
    }

    Rocket best_rocket()
    {
        if (rocket.success && rocket.speed > memento.oldspeed)
        {
            return rocket;
        }
        else if (rocket.success && memento.oldsuccess && rocket.speed < memento.oldspeed)
        {
            return Rocket(memento.oldspeed, memento.oldsuccess); // Return a Rocket based on memento
        }
        else if (rocket.success && !memento.oldsuccess && rocket.speed < memento.oldspeed)
        {
            return rocket;
        }
        else if (!rocket.success && memento.oldsuccess)
        {
            return Rocket(memento.oldspeed, memento.oldsuccess); // Return a Rocket based on memento
        }
        else
        {
            cout << "No good rockets" << endl;
            return Rocket(); // Return a default Rocket if no good rockets are found
        }
    }
};

int main() {
    ArianSpace space;
    space.create_rocket(1000, true);
    space.create_rocket(800, false);
    Rocket best = space.best_rocket();
    cout << "Best Rocket Speed: " << best.speed << ", Success: " << best.success << endl;
    return 0;
}