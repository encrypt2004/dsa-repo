#include <iostream>
#include <string>

using namespace std;

class Car {
protected:
    string brand;
    string model;
    bool isEngineOn;
    int currentSpeed;

public:
    Car(string b, string m) {
        brand = b;
        model = m;
        isEngineOn = false;
        currentSpeed = 0;
    }

    void startEngine() {
        isEngineOn = true;

        cout << brand << " "
             << model
             << " : Engine started!"
             << endl;
    }

    void accelerate() {
        if (!isEngineOn) {
            cout << brand << " "
                 << model
                 << " : Engine is OFF! Cannot accelerate."
                 << endl;
            return;
        }

        currentSpeed += 20;

        cout << brand << " "
             << model
             << " : Accelerating to "
             << currentSpeed
             << " km/h"
             << endl;
    }

    void brake() {
        currentSpeed -= 20;

        if (currentSpeed < 0)
            currentSpeed = 0;

        cout << brand << " "
             << model
             << " : Braking! Speed is now "
             << currentSpeed
             << " km/h"
             << endl;
    }

    void stopEngine() {
        isEngineOn = false;
        currentSpeed = 0;

        cout << brand << " "
             << model
             << " : Engine turned off."
             << endl;
    }

    virtual ~Car() {}
};

class ManualCar : public Car {
private:
    int currentGear;

public:
    ManualCar(string b, string m)
        : Car(b, m) {
        currentGear = 0;
    }

    void shiftGear(int gear) {

        if (!isEngineOn) {
            cout << brand << " "
                 << model
                 << " : Engine is OFF! Cannot shift gear."
                 << endl;
            return;
        }

        currentGear = gear;

        cout << brand << " "
             << model
             << " : Shifted to gear "
             << currentGear
             << endl;
    }
};

class ElectricCar : public Car {
private:
    int batteryLevel;

public:
    ElectricCar(string b, string m)
        : Car(b, m) {
        batteryLevel = 100;
    }

    void chargeBattery() {
        batteryLevel = 100;

        cout << brand << " "
             << model
             << " : Battery fully charged."
             << endl;
    }
};

int main() {

    ManualCar* myManualCar =
        new ManualCar("Ford", "Mustang");

    myManualCar->startEngine();
    myManualCar->shiftGear(1);
    myManualCar->accelerate();
    myManualCar->shiftGear(2);
    myManualCar->brake();
    myManualCar->stopEngine();

    delete myManualCar;

    cout << "\n--------------------------\n";

    ElectricCar* myElectricCar =
        new ElectricCar("Tesla", "Model S");

    myElectricCar->chargeBattery();
    myElectricCar->startEngine();
    myElectricCar->accelerate();
    myElectricCar->brake();
    myElectricCar->stopEngine();

    delete myElectricCar;

    return 0;
}