#include "HeaderFiles/TranslationalEOM2.h"
#include <iostream>
#include <math.h>

using namespace std;

TranslationalEOM2::TranslationalEOM2(double *RollAngle, double *PitchAngle, double *YawAngle,
                                     double *Vxb, double *Vyb, double *Vzb)
{
    _RollAngle = RollAngle;
    _PitchAngle = PitchAngle;
    _YawAngle = YawAngle;
    _Vxb = Vxb;
    _Vyb = Vyb;
    _Vzb = Vzb;
    *_VX = 0.0;
    *_VY = 0.0;
    *_VZ = 0.0;
    _MatrixTranslationalEOM2 = new double *[3];
}

void TranslationalEOM2::VxEOM()
{
    *_VX = (cos(*_YawAngle) * cos(*_PitchAngle) +
            cos(*_YawAngle) * sin(*_RollAngle) * sin(*_PitchAngle) - cos(*_RollAngle) * sin(*_YawAngle) +
            cos(*_RollAngle) * cos(*_YawAngle) * sin(*_PitchAngle) + sin(*_RollAngle) * sin(*_YawAngle)) *
           *_Vxb;
}

void TranslationalEOM2::VyEOM()
{
    *_VY = (sin(*_YawAngle) * cos(*_PitchAngle) +
            sin(*_RollAngle) * sin(*_YawAngle) * sin(*_PitchAngle) + cos(*_RollAngle) * cos(*_YawAngle) +
            cos(*_RollAngle) * sin(*_YawAngle) * sin(*_PitchAngle) - cos(*_YawAngle) * sin(*_RollAngle)) *
           *_Vyb;
}

void TranslationalEOM2::VzEOM()
{
    *_VZ = (-sin(*_PitchAngle) + cos(*_PitchAngle) * sin(*_RollAngle) + cos(*_RollAngle) * cos(*_PitchAngle)) * *_Vzb;
}

void TranslationalEOM2::MatrixTranslationalEOM2()
{
    for (int i = 0; i < 3; i++)
    {
        _MatrixTranslationalEOM2[i] = new double[1];
    }
    _MatrixTranslationalEOM2[0][0] = *_VX;
    _MatrixTranslationalEOM2[1][0] = *_VY;
    _MatrixTranslationalEOM2[2][0] = *_VZ;
}

void TranslationalEOM2::setRollAngle(double *rollAngle)
{
    _RollAngle = rollAngle;
}

double *TranslationalEOM2::getRollAngle()
{
    return _RollAngle;
}

void TranslationalEOM2::setPitchAngle(double *pitchAngle)
{
    _PitchAngle = pitchAngle;
}

double *TranslationalEOM2::getPitchAngle()
{
    return _PitchAngle;
}

void TranslationalEOM2::setYawAngle(double *yawAngle)
{
    _YawAngle = yawAngle;
}

double *TranslationalEOM2::getYawAngle()
{
    return _YawAngle;
}

void TranslationalEOM2::setBodyVelocityX(double *vxb)
{
    _Vxb = vxb;
}

double *TranslationalEOM2::getBodyVelocityX()
{
    return _Vxb;
}

void TranslationalEOM2::setBodyVelocityY(double *vyb)
{
    _Vyb = vyb;
}

double *TranslationalEOM2::getBodyVelocityY()
{
    return _Vyb;
}

void TranslationalEOM2::setBodyVelocityZ(double *vzb)
{
    _Vzb = vzb;
}

double *TranslationalEOM2::getBodyVelocityX()
{
    return _Vzb;
}

void TranslationalEOM2::setVelocityX(double *velocityX)
{
    _VX = velocityX;
}

double *TranslationalEOM2::getVelocityX()
{
    return _VX;
}

void TranslationalEOM2::setVelocityY(double *velocityY)
{
    _VY = velocityY;
}

double *TranslationalEOM2::getVelocityY()
{
    return _VY;
}

void TranslationalEOM2::setVelocityZ(double *velocityZ)
{
    _VZ = velocityZ;
}

double *TranslationalEOM2::getVelocityZ()
{
    return _VZ;
}

double **TranslationalEOM2::getMatrixTranslationalEOM2()
{
    return _MatrixTranslationalEOM2;
}

void TranslationalEOM2::ResetTranslationalEOM2()
{
    *_RollAngle = 0.0;
    *_PitchAngle = 0.0;
    *_YawAngle = 0.0;
    *_Vxb = 0.0;
    *_Vyb = 0.0;
    *_Vzb = 0.0;
    *_VX = 0.0;
    *_VY = 0.0;
    *_VZ = 0.0;
    _MatrixTranslationalEOM2 = new double *[3];
}