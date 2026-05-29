#pragma once
#include <string>
using namespace std;
// init values for grip value, top speed, 0-60 time, laptime, and track time modifier
float getGripModifier(string tireType);
float calculateTopSpeed(float horsepower, float weight);
float calculateZeroToSixty(float horsepower, float weight, float grip);
float calculateLapTime(float horsepower, float weight, float grip);
void applyTrackModifier(float& lapTime, string track);