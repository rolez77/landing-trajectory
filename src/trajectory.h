#ifndef TRAJECTORY_H
#define TRAJECTORY_H
#include <vector>
using namespace std;
#include <math.h>

#pragma once

class trajectory{
public:
    //constructor
    trajectory();

    //methods
    float evaluateSigmoid(float x);
    void calculateTrajectory();
    bool checkFeasibleTrajectory();
    void resetTrajectory();

    //vars
    vector<float> xvalues;
    vector<float> yvalues;

    float height;
    float downrange;
    float minDistance;
    float trueDistance;
    float lat_start;
    float lon_start;
    float alt;
    float lat_end;
    float lon_end;
    float bearing;
    float los_angle;
    const float R;
    const int tangentFactor;
    float simTime;
    int nPoints;


};

#endif // TRAJECTORY_H
