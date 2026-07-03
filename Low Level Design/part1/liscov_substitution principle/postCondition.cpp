              #include <iostream>
using namespace std;

// A Postcondition must be satisfied after a method is executed.
// Sub classes can strengthen the Postcondition but cannot weaken it.

class Car {
protected:
    int speed;

public:
    Car() {
        speed = 0;
    }

    void accelerate() {
        cout << "Accelerating" << endl;
        speed += 20;
    }

    // PostCondition : Speed must reduce after brake
    virtual void brake() {
        cout << "Applying brakes" << endl;
        speed -= 20;
    }

    int getSpeed() {
        return speed;
    }
};

// Subclass can strengthen postcondition - Does not violate LSP
class HybridCar : public Car {
private:
    int charge;

public:
    HybridCar() : Car() {
        charge = 0;
    }

    // PostCondition :
    // 1. Speed must reduce after brake
    // 2. Charge must increase
    void brake() override {
        cout << "Applying brakes" << endl;

        speed -= 20;   // Parent postcondition satisfied
        charge += 10;  // Additional postcondition
    }

    int getCharge() {
        return charge;
    }
};

int main() {

    Car* car = new HybridCar();

    car->accelerate();

    cout << "Speed before brake : "
         << car->getSpeed() << endl;

    car->brake();

    cout << "Speed after brake : "
         << car->getSpeed() << endl;

    delete car;

    return 0;
}