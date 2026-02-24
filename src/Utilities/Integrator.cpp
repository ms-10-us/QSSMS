#include "HeaderFiles/Integrator.h"
#include <iostream>
#include <math.h>

using namespace std;

Integrator::Integrator(double *TimeStep, double *X, double *Y)
{
    _TimeStep = TimeStep;
    _X = X;
    _Y = Y;
    *_IntegralEulerValue = 0.0;
}

void Integrator::EulerIntegrate()
{
    *_IntegralEulerValue += (*_Y) * (*_TimeStep);
}

void Integrator::setX(double *x)
{
    _X = x;
}

double *Integrator::getX()
{
    return _X;
}

void Integrator::setY(double *y)
{
    _Y = y;
}

double *Integrator::getY()
{
    return _Y;
}

void Integrator::setIntegralEulerValue(double *integratorValue)
{
    _IntegralEulerValue = integratorValue;
}

double *Integrator::getIntegralEulerValue()
{
    return _IntegralEulerValue;
}

void Integrator::ResetIntegrator()
{
    *_TimeStep = 0.0;
    *_X = 0.0;
    *_Y = 0.0;
    *_IntegralEulerValue = 0.0;
}