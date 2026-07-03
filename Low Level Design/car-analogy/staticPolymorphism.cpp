//ABSTRACTION  + 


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
    Car(string b, string m)
        : brand(b), model(m), isEngineOn(false), currentSpeed(0) {}

    void startEngine() {
        isEngineOn = true;
        cout << brand << " " << model << " : Engine started!" << endl;
    }
   
    void stopEngine() {
        isEngineOn = false;
        currentSpeed = 0;
        cout << brand << " " << model << " : Engine turned off." << endl;
    }
    virtual void accelerate() = 0;
    virtual void accelerate(int speed) = 0;
    virtual void brake() = 0;


    virtual ~Car() {}
};

class ManualCar : public Car {
private:
    int currentGear;

public:
   ManualCar(string b, string m)
    : Car(b, m)
{
    currentGear = 0;
}

    void shiftGear(int gear) {
        if (!isEngineOn) {
            cout << brand << " " << model
                 << " : Engine is OFF! Cannot shift gear." << endl;
            return;
        }

        currentGear = gear;

        cout << brand << " " << model
             << " : Shifted to gear "
             << currentGear << endl;
    }

    void accelerate() override {
        if (!isEngineOn) {
            cout << brand << " " << model
                 << " : Can't accelerate, engine is OFF." << endl;
            return;
        }

        currentSpeed += 20;

        cout << brand << " " << model
             << " : Accelerating to "
             << currentSpeed << " km/hr" << endl;
    }
   void accelerate(int speed)  {
        if (!isEngineOn) {
            cout << brand << " " << model
                 << " : Can't accelerate, engine is OFF." << endl;
            return;
        }

        currentSpeed += speed;

        cout << brand << " " << model
             << " : Accelerating to "
             << currentSpeed << " km/hr" << endl;
    }
    void brake() {
        currentSpeed -= 20;

        if (currentSpeed < 0)
            currentSpeed = 0;

        cout << brand << " " << model
             << " : Braking! Speed is now "
             << currentSpeed << " km/hr" << endl;
    }
};

class ElectricCar : public Car {
private:
    int batteryLevel;

public:
    ElectricCar(string b, string m)
        : Car(b, m)
        {
     this->currentSpeed = 0;
}
    
//overriding polymorphism and also overloading
    void accelerate()  {
        if (!isEngineOn) {
            cout << brand << " " << model
                 << " : Can't accelerate, engine is OFF." << endl;
            return;
        }

        if (batteryLevel <= 0) {
            cout << brand << " " << model
                 << " : Battery is dead." << endl;
            return;
        }

        batteryLevel -= 10;
        currentSpeed += 15;

        cout << brand << " " << model
             << " : Accelerating to "
             << currentSpeed << " km/hr" << endl;
    }
  void accelerate(int speed)  {
        if (!isEngineOn) {
            cout << brand << " " << model
                 << " : Can't accelerate, engine is OFF." << endl;
            return;
        }

        currentSpeed += speed;

        cout << brand << " " << model
             << " : Accelerating to "
             << currentSpeed << " km/hr" << endl;
    }
    void brake()  {
        currentSpeed -= 15;

        if (currentSpeed < 0)
            currentSpeed = 0;

        cout << brand << " " << model
             << " : Regenerative braking! Speed is now "
             << currentSpeed << " km/hr" << endl;
    }

    void chargeBattery() {
        batteryLevel = 100;

        cout << brand << " " << model
             << " : Battery fully charged." << endl;
    }
};

int main() {

    ManualCar* manualCar = new ManualCar("Ford", "Mustang");

    manualCar->startEngine();
    manualCar->shiftGear(1);
    manualCar->accelerate();
    manualCar->shiftGear(2);
    manualCar->accelerate();
    manualCar->brake();
    manualCar->stopEngine();

    delete manualCar;

    cout << "\n--------------------------\n" << endl;

    ElectricCar* electricCar = new ElectricCar("Tesla", "Model S");

    electricCar->chargeBattery();
    electricCar->startEngine();
    electricCar->accelerate();
    electricCar->accelerate();
    electricCar->brake();
    electricCar->stopEngine();

    delete electricCar;

    return 0;
}