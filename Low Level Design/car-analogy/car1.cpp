#include<iostream>
#include<string>
using namespace std;

class SportsCar{
    private:
      // characters
    string brand;
    string model;
    bool isEngineOn;
    int currentSpeed;
    int currentGear;
    string tyre;

    public:
    SportsCar(string b,string m){
        this->brand=b;
        this->model=m;

        isEngineOn=false;
        currentSpeed=0;
        currentGear=0;
        tyre="Mrf";
    }

    //Getters and setters
    void startEngine() {
    isEngineOn = true;

    cout << brand << " "
         << model
         << " : Engine starts with a roar!"
         << endl;
} 
    int getCurrentSpeed(){
return this->currentSpeed;
    }
    string getTyre(string tyre){
        this->tyre=tyre;
    }
    void shiftGear(int gear){
        if(!isEngineOn){
            cout<<brand<<" "<<model
            <<" :Engine is off! Cannot shift Gear."<<endl;
            return;
        }
        currentGear= gear;
        cout<<brand<<" "<<model<<
        " :shifted to gear"<<currentGear<<endl;
    }
    void accelerate(){
        if(!isEngineOn){
            cout<<brand<<" "<<model
            <<" :Engine is off! Cannot accelerate."<<endl;
            return;
        }
        currentSpeed +=20;
        cout<<brand <<" "<<model
        <<" :Accelerating to "
        <<currentSpeed<<" km/h"
        <<endl;
    }

    void brake(){
        currentSpeed -=20;

        if(currentSpeed < 0) currentSpeed = 0;

        cout<<brand <<" "<<model
        <<" :Braking! speed is now"
        <<currentSpeed <<" km/h"
        <<endl;
    }
    void stopEngine(){
        isEngineOn = false;
        currentGear = 0;
        currentSpeed = 0;
          
        cout<<brand << " "<<model
        <<" :Engine turned off."
        <<endl;
    }
     ~SportsCar() {}
};

int main(){
      SportsCar* mySportsCar = new SportsCar("Ford" , "Mustang");
       
      mySportsCar->startEngine();
      mySportsCar->shiftGear(1);
      mySportsCar->accelerate();
       mySportsCar->shiftGear(2);
      mySportsCar->brake();
      mySportsCar->stopEngine();

      cout<< mySportsCar->getCurrentSpeed();
      delete mySportsCar;
      return 0;
}