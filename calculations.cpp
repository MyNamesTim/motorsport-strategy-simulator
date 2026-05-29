#include "calculations.h"
#include <iostream>

using namespace std;

// change grip according to tire type
float getGripModifier(string tireType){
    if(tireType=="Soft"){
        return 1.15;
    }else if(tireType=="Medium"){
        return 1.0;
    }else{
        return 0.9;
    }
}
// calculate top speed given hp and weight
float calculateTopSpeed(float horsepower, float weight){
    // power to weight ratio is hp/weight
    float powerToWeight=horsepower/weight;
    // top speed is 120 + (ratio*350)
    float topSpeed=120+(powerToWeight*350);
    return topSpeed;
}
// calculate 0-60 time given grip, hp, and weight
float calculateZeroToSixty(float horsepower, float weight, float grip){
    // time = (weight/hp)*2.2
    float time=(weight/horsepower)*2.2;
    // time/grip value
    time = time/grip;
    return time;
}
// calculate lap time given hp, weight, and grip value
float calculateLapTime(float horsepower, float weight, float grip){
    // laptime = 140 - ((power to weight)*100)
    float lapTime=140-((horsepower/weight)*100);
    // laptime /= grip
    lapTime=lapTime/grip;
    return lapTime;
}
// take reference for laptime and string value for track, and subtract or add time accordingly
void applyTrackModifier(float& lapTime, string track){
    if(track=="Monza"){
        lapTime-=4;
    }else if(track=="Monaco"){
        lapTime+=6;
    }else if(track=="Spa"){
        lapTime-=2;
    }
}