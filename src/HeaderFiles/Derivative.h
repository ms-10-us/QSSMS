#ifndef DERIVATIVE_H
#define DERIVATIVE_H

class Derivative
{
private:
    double *_Y2ptr;
    double *_Y1ptr;
    double *_h;
    double *_DerivativeValue;

public:
    Derivative(double *Y2, double *Y1, double *h);

    void ForwardDerivative();

    void setY2ptr(double *Y2);

    double *getY2ptr();

    void setY1ptr(double *Y1);

    double *getY1ptr();

    void setTimeStep(double *h);

    double *getTimeStep();

    void setDerivativeValue(double *DerivativeValue);

    double *getDerivativeValue();

    double ResetDerivative();
};

#endif