#pragma once
#include <string>
using namespace std;
float getGripModifier(string tireType);
float calculateTopSpeed(float horsepower, float weight);
float calculateZeroToSixty(float horsepower, float weight, float grip);
float calculateLapTime(float horsepower, float weight, float grip);
void applyTrackModifier(float& lapTime, string track);