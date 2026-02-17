#include <iostream> 
using namespace std; 

class FuelGauge{
public:
    FuelGauge(){
       this-> gallons = 0;
    }
    FuelGauge(int gallons){
        if(gallons <= 15){
       this-> gallons = gallons;
        }
        else{
            gallons = 15;
        }
    }

    int getGallons(){
        return this->gallons;
    }

    void incrementGallons(){
        if(gallons < 15){
            gallons++;
        }
        else{
            cout << "FUEL OVERFLOWINGG!! \n";
            }
    }

    void decrease(){
        if(gallons > 0){
            gallons--;
        }
        else{
            cout << "OUT OF GAS \n";
            }
    }
    
private:
int gallons;
};

class Odometer{
public:
    Odometer(int g, FuelGauge *fp){
        mileage = g;
        FuelGauge = fp;
        setPoint = g;

    }
    int getMile(){
        return mileage;
    }
    void incrementMiles(){
        if(mileage < 999999){
            mileage++;
        }
        else{
            mileage = 0;
        }
    // if we haved burned a gallon of gas. this happens every 24 miles. 
    //if setPoint is greater than miliage, then the odemter has rolled over.
    if(setPoint > mileage){
        int flaseMilage = mileage + 1000000;
        if((flaseMilage - setPoint)>= 24){
            FuelGauge->decrease();
        setPoint = mileage;
        }
    }
    else{
        if((mileage - setPoint) >= 24){
            FuelGauge->decrease();
            setPoint = mileage;
        }
    }
}

private:
int max = 999999;
int mileage;
int setPoint;
FuelGauge* FuelGauge;
};

int main(){
    //create the object to work with the fuelguage object
    FuelGauge fuel;
    Odometer Odometer(0, &fuel);

    for (int i= 0; i < 15; i++){
        fuel.incrementGallons();
    }

    //drive the car until it runs out of gas

    while(fuel.getGallons() > 0){
        //drive a mile
        Odometer.incrementMiles();

        cout << "Mileage: " << Odometer.getMile() << endl;

        cout <<" fuel level: " << fuel.getGallons() <<endl;
        cout<< "---------------" << endl;

    }

}