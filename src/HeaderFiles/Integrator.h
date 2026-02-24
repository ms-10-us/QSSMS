#ifndef INTEGRATOR_H
#define INTEGRATOR_H

class Integrator
{
private:
    double *_TimeStep;
    double *_X;
    double *_Y;
    double *_IntegralEulerValue;

public:
    Integrator(double *TimeStep, double *X, double *Y);

    void EulerIntegrate();

    void setX(double *x);

    double *getX();

    void setY(double *y);

    double *getY();

    void setIntegralEulerValue(double *integratorValue);

    double *getIntegralEulerValue();

    void ResetIntegrator();
};

#endif