#include "HeaderFiles/Derivative.h"
#include <iostream>
#include "math.h"

using namespace std;

Derivative::Derivative(double *Y2, double *Y1, double *h)
{
    _Y2ptr = Y2;
    _Y1ptr = Y1;
    _h = h;
    *_DerivativeValue = 0.0;
}

void Derivative::ForwardDerivative()
{
    if (_Y1ptr == nullptr || _Y2ptr == nullptr)
    {
        return;
    }
    else if (*_h == 0)
    {
        throw std::runtime_error("Division By Zero Excpetion");
    }
    else
    {
        *_DerivativeValue = (*(_Y2ptr) - *(_Y1ptr)) / *(_h);
    }
}

void Derivative::setY2ptr(double *Y2)
{
    _Y2ptr = Y2;
}

double *Derivative::getY2ptr()
{
    return _Y2ptr;
}

void Derivative::setY1ptr(double *Y1)
{
    _Y1ptr = Y1;
}

double *Derivative::getY1ptr()
{
    return _Y1ptr;
}

void Derivative::setTimeStep(double *h)
{
    _h = h;
}

double *Derivative::getTimeStep()
{
    return _h;
}

void Derivative::setDerivativeValue(double *DerivativeValue)
{
    _DerivativeValue = DerivativeValue;
}

double *Derivative::getDerivativeValue()
{
    return _DerivativeValue;
}

double Derivative::ResetDerivative()
{
    *_Y2ptr = 0.0;
    *_Y1ptr = 0.0;
    *_h = 0.0;
    *_DerivativeValue = 0.0;
}
