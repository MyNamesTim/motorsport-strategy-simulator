#include <iostream>
#include <iomanip>
#include <vector>
#include <string>
#include "calculations.h"
#include "vehicle.h"

using namespace std;

int main(){
    // boolean value for program running is true, allowing classes and calculatios to be done
    bool running=true;
    // initialize track and tire options
    vector<string> tireOptions={"Soft","Medium","Hard"};
    vector<string> trackOptions={"Monza","Monaco","Spa"};

    // while program is running
    while(running){
        // make new object for car
        Vehicle car;
        // prompt user for hp, weight, tire type, and track
        cout<<"enter horsepower: ";
        cin>>car.horsepower;
        cout<<"enter vehicle weight (lbs): ";
        cin>>car.weight;
        cout<<endl;
        cout<<"select tire type:"<<endl;
        // for loop says all of the options in the format of: 1. type
        for(int i=0;i<tireOptions.size();i++){
            cout<<i+1<<": "<<tireOptions[i]<<endl;
        }
        // int value used to select tire type
        int tireChoice;
        cin>>tireChoice;
        car.tireType=tireOptions[tireChoice-1];
        cout<<endl;
        cout<<"select track:"<<endl;
        // for loop says all of the options in the format of: 1. type
        for(int i=0;i<trackOptions.size();i++){
            cout<<i+1<<": "<<trackOptions[i]<<endl;
        }
        // int value used to select track
        int trackChoice;
        cin>>trackChoice;
        car.track=trackOptions[trackChoice-1];
        float grip=getGripModifier(car.tireType);
        float topSpeed=calculateTopSpeed(car.horsepower,car.weight);
        float zeroToSixty = calculateZeroToSixty(car.horsepower,car.weight,grip);
        float lapTime = calculateLapTime(car.horsepower,car.weight,grip);
        applyTrackModifier(lapTime,car.track);
        // limit decimal spot to hundredths (x.xx)
        cout<<fixed<<setprecision(2);
        cout<<endl;
        // print results
        cout<<"results:"<<endl;
        cout<<"track: "<<car.track<<endl;
        cout<<"tires: "<<car.tireType<<endl;
        cout<<"estimated top speed: "<<topSpeed<<" mph"<<endl;
        cout<<"estimated 0-60: "<<zeroToSixty<<" seconds"<<endl;
        cout<<"estimated lap time: "<<lapTime<<" seconds"<<endl;
        cout<<endl;
        char choice;
        // prompt user to run another simulation
        cout<<"would you like to do another simulation? (y/n): ";
        cin>>choice;
        if(choice=='n'||choice=='N'){
            running=false;
        }
        cout<<endl;
    }
    cout<<"closed program"<<endl;
    return 0;
}