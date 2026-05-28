#include "calculations.h"
#include <iostream>

using namespace std;

float getGripModifier(string tireType){
    if(tireType=="Soft"){
        return 1.15;
    }else if(tireType=="Medium"){
        return 1.0;
    }else{
        return 0.9;
    }
}
float calculateTopSpeed(float horsepower, float weight){
    float powerToWeight=horsepower/weight;
    float topSpeed=120+(powerToWeight*350);
    return topSpeed;
}
float calculateZeroToSixty(float horsepower, float weight, float grip){
    float time=(weight/horsepower)*2.2;
    time = time/grip;
    return time;
}
float calculateLapTime(float horsepower, float weight, float grip){
    float lapTime=140-((horsepower/weight)*100);
    lapTime=lapTime/grip;
    return lapTime;
}
void applyTrackModifier(float& lapTime, string track){
    if(track=="Monza"){
        lapTime-=4;
    }else if(track=="Monaco"){
        lapTime+=6;
    }else if(track=="Spa"){
        lapTime-=2;
    }
}