#include "HeaderFiles/RotationalEOM2.h"
#include <iostream>
#include <math.h>

using namespace std;

RotationalEOM2::RotationalEOM2(double *RollAngle, double *PitchAngle,
                               double *YawAngle, double *RollRate,
                               double *PitchRate, double *YawRate)
{
  _RollAngle = RollAngle;
  _PitchAngle = PitchAngle;
  _YawAngle = YawAngle;
  _RollRate = RollRate;
  _PitchRate = PitchRate;
  _YawRate = YawRate;
  *_VRoll = 0.0;
  *_VPitch = 0.0;
  *_VYaw = 0.0;
  _MatrixRotationalEOM2 = new double *[3];
}

void RotationalEOM2::VRollEOM()
{
  *_VRoll = *_RollRate + sin(*_RollAngle) * tan(*_PitchAngle) * *_PitchRate +
            cos(*_RollAngle) * tan(*_PitchAngle) * *_YawRate;
}

void RotationalEOM2::VPitchEOM()
{
  *_VPitch = cos(*_RollAngle) * *_PitchRate - sin(*_RollAngle) * *_YawRate;
}

void RotationalEOM2::VYawEOM()
{
  *_VYaw = (sin(*_RollAngle) / cos(*_PitchAngle)) * *_PitchRate + (cos(*_RollAngle) / cos(*_PitchAngle)) * *_YawRate;
}

void RotationalEOM2::MatrixRotationalEOM2()
{
  for (int i = 0; i < 3; i++)
  {
    _MatrixRotationalEOM2[i] = new double[1];
  }
  _MatrixRotationalEOM2[0][0] = *_VRoll;
  _MatrixRotationalEOM2[1][0] = *_VPitch;
  _MatrixRotationalEOM2[2][0] = *_VYaw;
}

void RotationalEOM2::setRollAngle(double *rollAngle)
{
  _RollAngle = rollAngle;
}

double *RotationalEOM2::getRollAngle()
{
  return _RollAngle;
}

void RotationalEOM2::setPitchAngle(double *pitchAngle)
{
  _PitchAngle = pitchAngle;
}

double *RotationalEOM2::getPitchAngle()
{
  return _PitchAngle;
}

void RotationalEOM2::setYawAngle(double *yawAngle)
{
  _YawAngle = yawAngle;
}

double *RotationalEOM2::getYawAngle()
{
  return _YawAngle;
}

void RotationalEOM2::setRollRate(double *rollRate)
{
  _RollRate = rollRate;
}

double *RotationalEOM2::getRollRate()
{
  return _RollRate;
}

void RotationalEOM2::setPitchRate(double *pitchRate)
{
  _PitchRate = pitchRate;
}

double *RotationalEOM2::getPitchRate()
{
  return _PitchRate;
}

void RotationalEOM2::setYawRate(double *yawRate)
{
  _YawRate = yawRate;
}

double *RotationalEOM2::getYawRate()
{
  return _YawRate;
}

void RotationalEOM2::setRollVelocity(double *vRoll)
{
  _VRoll = vRoll;
}

double *RotationalEOM2::getRollVelocity()
{
  return _VRoll;
}

void RotationalEOM2::setPitchVelocity(double *vPitch)
{
  _VPitch = vPitch;
}

double *RotationalEOM2::getPitchVeloctiy()
{
  return _VPitch;
}

void RotationalEOM2::setYawVelocity(double *vYaw)
{
  _VYaw = vYaw;
}

double *RotationalEOM2::getYawVelocity()
{
  return _VYaw;
}

double **RotationalEOM2::getMatrixRotationalEOM2()
{
  return _MatrixRotationalEOM2;
}

void RotationalEOM2::resetRotationalEOM2()
{
  *_RollAngle = 0.0;
  *_PitchAngle = 0.0;
  *_YawAngle = 0.0;
  *_RollRate = 0.0;
  *_PitchRate = 0.0;
  *_YawRate = 0.0;
  *_VRoll = 0.0;
  *_VPitch = 0.0;
  *_VYaw = 0.0;
  _MatrixRotationalEOM2 = new double *[3];
}
