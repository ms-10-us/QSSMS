#include <HeaderFiles/TranslantionalEOM.h>
#include <iostream>
#include <math.h>

using namespace std;

TranslationalEOM::TranslationalEOM(double *Mass, double *RollAngle, double *PitchAngle, double *YawAngle,
                                   double *ThrustForce, double *DragConstant,
                                   double *Vx, double *Vy, double *Vz, double *G)
{
    _Mass = Mass;
    _RollAngle = RollAngle;
    _PitchAngle = PitchAngle;
    _YawAngle = YawAngle;
    _ThrustForce = ThrustForce;
    _DragConstant = DragConstant;
    _Vx = Vx;
    _Vy = Vy;
    _Vz = Vz;
    _G = G;
    *AccX = 0.0;
    *AccY = 0.0;
    *AccZ = 0.0;
    _MatrixTranslationalEOM = new double *[3];
}

void TranslationalEOM::AccXEOM()
{
    *AccX = (1 / *_Mass) * (-(cos(*_RollAngle) * cos(*_YawAngle) * sin(*_PitchAngle) + sin(*_RollAngle) * sin(*_YawAngle)) * *_ThrustForce -
                            *_DragConstant * *_Vx);
}

void TranslationalEOM::AccYEOM()
{
    *AccY = (1 / *_Mass) * (-(cos(*_RollAngle) * sin(*_YawAngle) * sin(*_PitchAngle) - cos(*_YawAngle) * sin(*_RollAngle)) * *_ThrustForce -
                            *_DragConstant * *_Vy);
}

void TranslationalEOM::AccZEOM()
{
    *AccZ = (1 / *_Mass) * (-(cos(*_RollAngle) * cos(*_PitchAngle) * *_ThrustForce - *_DragConstant * *_Vz)) + *_G;
}

void TranslationalEOM::MatrixTranslationalEOM()
{
    for (int i = 0; i < 3; i++)
    {
        _MatrixTranslationalEOM[i] = new double[1];
    }
    _MatrixTranslationalEOM[0][0] = *AccX;
    _MatrixTranslationalEOM[1][0] = *AccY;
    _MatrixTranslationalEOM[2][0] = *AccZ;
}

void TranslationalEOM::setMass(double *mass)
{
    _Mass = mass;
}

double *TranslationalEOM::getMass()
{
    return _Mass;
}

void TranslationalEOM::setRollAngle(double *rollAngle)
{
    _RollAngle = rollAngle;
}

double *TranslationalEOM::getRollAngle()
{
    return _RollAngle;
}

void TranslationalEOM::setPitchAngle(double *pitchAngle)
{
    _PitchAngle = pitchAngle;
}

double *TranslationalEOM::getPitchAngle()
{
    return _PitchAngle;
}

void TranslationalEOM::setYawAngle(double *yawAngle)
{
    _YawAngle = yawAngle;
}

double *TranslationalEOM::getYawAngle()
{
    return _YawAngle;
}

void TranslationalEOM::setThrustForce(double *thrustForce)
{
    _ThrustForce = thrustForce;
}

double *TranslationalEOM::getThrustForce()
{
    return _ThrustForce;
}

void TranslationalEOM::setDragConstant(double *dragConstant)
{
    _DragConstant = dragConstant;
}

double *TranslationalEOM::getDragConstant()
{
    return _DragConstant;
}

void TranslationalEOM::setVelocityX(double *velocityX)
{
    _Vx = velocityX;
}

double *TranslationalEOM::getVelocityX()
{
    return _Vx;
}

void TranslationalEOM::setVelocityY(double *velocityY)
{
    _Vy = velocityY;
}

double *TranslationalEOM::getVelocityY()
{
    return _Vy;
}

void TranslationalEOM::setVelocityZ(double *velocityZ)
{
    _Vz = velocityZ;
}

double *TranslationalEOM::getVelocityZ()
{
    return _Vz;
}

void TranslationalEOM::setGravity(double *g)
{
    _G = g;
}

double *TranslationalEOM::getGravity()
{
    return _G;
}

void TranslationalEOM::setAccelerationX(double *accX)
{
    AccX = accX;
}

double *TranslationalEOM::getAccelerationX()
{
    return AccX;
}

void TranslationalEOM::setAccelerationY(double *accY)
{
    AccY = accY;
}

double *TranslationalEOM::getAccelerationY()
{
    return AccY;
}

void TranslationalEOM::setAccelerationZ(double *accZ)
{
    AccZ = accZ;
}

double *TranslationalEOM::getAccelerationZ()
{
    return AccZ;
}

double **TranslationalEOM::getMatrixTranslationalEOM()
{
    return _MatrixTranslationalEOM;
}

void TranslationalEOM::resetTranslationalEOM()
{
    *_Mass = 0.0;
    *_RollAngle = 0.0;
    *_PitchAngle = 0.0;
    *_YawAngle = 0.0;
    *_ThrustForce = 0.0;
    *_DragConstant = 0.0;
    *_Vx = 0.0;
    *_Vy = 0.0;
    *_Vz = 0.0;
    *_G = 0.0;
    *AccX = 0.0;
    *AccY = 0.0;
    *AccZ = 0.0;
    _MatrixTranslationalEOM = new double *[3];
}