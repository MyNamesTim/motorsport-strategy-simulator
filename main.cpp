#include <iostream>
#include <iomanip>
#include <vector>
#include <string>
#include "calculations.h"
#include "vehicle.h"

using namespace std;

int main(){
    bool running=true;
    vector<string> tireOptions={"Soft","Medium","Hard"};
    vector<string> trackOptions={"Monza","Monaco","Spa"};

    while(running){
        Vehicle car;
        cout<<"enter horsepower: ";
        cin>>car.horsepower;
        cout<<"enter vehicle weight (lbs): ";
        cin>>car.weight;
        cout<<endl;
        cout<<"select tire type:"<<endl;
        for(int i=0;i<tireOptions.size();i++){
            cout<<i+1<<": "<<tireOptions[i]<<endl;
        }
        int tireChoice;
        cin>>tireChoice;
        car.tireType=tireOptions[tireChoice-1];
        cout<<endl;
        cout<<"select track:"<<endl;
        for(int i=0;i<trackOptions.size();i++){
            cout<<i+1<<": "<<trackOptions[i]<<endl;
        }
        int trackChoice;
        cin>>trackChoice;
        car.track=trackOptions[trackChoice-1];
        float grip=getGripModifier(car.tireType);
        float topSpeed=calculateTopSpeed(car.horsepower,car.weight);
        float zeroToSixty = calculateZeroToSixty(car.horsepower,car.weight,grip);
        float lapTime = calculateLapTime(car.horsepower,car.weight,grip);
        applyTrackModifier(lapTime,car.track);
        cout<<fixed<<setprecision(2);
        cout<<endl;
        cout<<"results:"<<endl;
        cout<<"track: "<<car.track<<endl;
        cout<<"tires: "<<car.tireType<<endl;
        cout<<"estimated top speed: "<<topSpeed<<" mph"<<endl;
        cout<<"estimated 0-60: "<<zeroToSixty<<" seconds"<<endl;
        cout<<"estimated lap time: "<<lapTime<<" seconds"<<endl;
        cout<<endl;
        char choice;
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