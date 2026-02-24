#include "HeaderFiles/PIDLoop.h"
#include <iostream>
#include <algorithm>

using namespace std;

PIDLoop::PIDLoop(double *kp, double *ki, double *kd, double *dt, double *outMin, double *outMax)
{
    _kp = kp;
    _ki = ki;
    _kd = kd;
    _dt = _dt;
    _outMin = outMin;
    _outMax = outMax;
    _prevError = 0.0;
    _firstRun = true;
    *_setPoint = 0.0;
    *_measurement = 0.0;
    *_PIDOutput = 0.0;
}

double PIDLoop::calculatePID()
{
    double error = (*_setPoint) - (*_measurement);

    double kpError = (*_kp) * error;

    double integral = 0.0;
    integral += error * (*_dt);
    double kiError = (*_ki) * integral;

    double derivative = 0.0;
    if (!_firstRun)
    {
        derivative = (error - _prevError) / (*_dt);
    }
    else
    {
        _firstRun = false;
    }
    double kdError = (*_kd) * derivative;

    double calulatedOutput = kpError + kiError + kdError;

    calulatedOutput = std::clamp(calulatedOutput, (*_outMin), (*_outMax));

    _prevError = error;
    *_PIDOutput = calulatedOutput;
}

void PIDLoop::setKp(double *kp)
{
    _kp = kp;
}

double *PIDLoop::getKp()
{
    return _kp;
}

void PIDLoop::setKi(double *ki)
{
    _ki = ki;
}

double *PIDLoop::getKi()
{
    return _ki;
}

void PIDLoop::setKd(double *kd)
{
    _kd = kd;
}

double *PIDLoop::getKd()
{
    return _kd;
}

void PIDLoop::setTimeStep(double *dt)
{
    _dt = dt;
}

double *PIDLoop::getTimeStep()
{
    return _dt;
}

void PIDLoop::setOutMin(double *outMin)
{
    _outMin = outMin;
}

double *PIDLoop::getOutMin()
{
    return _outMin;
}

void PIDLoop::setOutMax(double *outMax)
{
    _outMax = outMax;
}

double *PIDLoop::getOutMax()
{
    return _outMax;
}

void PIDLoop::setSetPoint(double *setPoint)
{
    _setPoint = setPoint;
}

double *PIDLoop::getSetPoint()
{
    return _setPoint;
}

void PIDLoop::setMeasurement(double *measurement)
{
    _measurement = measurement;
}

double *PIDLoop::getMeasurement()
{
    return _measurement;
}

void PIDLoop::setPIDOutput(double *PIDOutput)
{
    _PIDOutput = PIDOutput;
}

double *PIDLoop::getPIDOutput()
{
    return _PIDOutput;
}

void PIDLoop::reset()
{
    *_kp = 0.0;
    *_ki = 0.0;
    *_kd = 0.0;
    *_dt = 0.0;
    *_outMin = 0.0;
    *_outMax = 0.0;
    _prevError = 0.0;
    _firstRun = 0.0;
    *_setPoint = 0.0;
    *_measurement = 0.0;
    *_PIDOutput = 0.0;
}
