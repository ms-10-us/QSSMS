#include "HeaderFiles/RotationalEOM.h"
#include <iostream>
#include <math.h>

using namespace std;

RotationalEOM::RotationalEOM(double *QuadrotorInertiaX, double *QuadrotorInertiaY, double *QuadrotorInertiaZ, double *RotorInertia, double *MotorOneCmd,
                             double *MotorTwoCmd, double *MotorThreeCmd, double *MotorFourCmd, double *ArmLength, double *KThrust, double *RollRate,
                             double *PitchRate, double *YawRate, double *DragTorqueConstant)
{
    _QuadrotorInertiaX = QuadrotorInertiaX;
    _QuadrotorInertiaY = QuadrotorInertiaY;
    _QuadrotorInteriaZ = QuadrotorInertiaZ;
    _RotorInteria = RotorInertia;
    _MotorOneCmd = MotorOneCmd;
    _MotorTwoCmd = MotorTwoCmd;
    _MotorThreeCmd = MotorThreeCmd;
    _MotorFourCmd = MotorFourCmd;
    _ArmLength = ArmLength;
    _KThrust = KThrust;
    _RollRate = RollRate;
    _PitchRate = PitchRate,
    _YawRate = YawRate;
    _DragTorqueConstant = DragTorqueConstant;
    *AccRoll = 0.0;
    *AccPitch = 0.0;
    *AccYaw = 0.0;
    _MatrixRotationalEOM = new double *[3];
}

void RotationalEOM::AccRollEOM()
{
    *AccRoll = (1 / *_QuadrotorInertiaX) * ((*_QuadrotorInertiaY - *_QuadrotorInteriaZ) * *_PitchRate * *_YawRate -
                                            *_RotorInteria * *_PitchRate * (*_MotorOneCmd - *_MotorTwoCmd + *_MotorThreeCmd - *_MotorFourCmd) +
                                            *_ArmLength * *_KThrust * (pow(*_MotorFourCmd, 2) - pow(*_MotorTwoCmd, 2)));
}

void RotationalEOM::AccPitchEOM()
{
    *AccPitch = (1 / *_QuadrotorInertiaY) * ((*_QuadrotorInteriaZ - *_QuadrotorInertiaX) * *_RollRate * *_YawRate +
                                             *_RotorInteria * *_RollRate * (*_MotorOneCmd - *_MotorTwoCmd + *_MotorThreeCmd - *_MotorFourCmd) +
                                             *_ArmLength * *_KThrust * (pow(*_MotorOneCmd, 2) - pow(*_MotorThreeCmd, 2)));
}

void RotationalEOM::AccYawEOM()
{
    *AccYaw = (1 / *_QuadrotorInteriaZ) * ((*_QuadrotorInertiaX - *_QuadrotorInertiaY) * *_RollRate * *_PitchRate +
                                           *_DragTorqueConstant * (pow(*_MotorOneCmd, 2) - pow(*_MotorTwoCmd, 2) + pow(*_MotorThreeCmd, 2) - pow(*_MotorFourCmd, 2)));
}

void RotationalEOM::MatrixRotationalEOM()
{
    for (int i = 0; i < 3; i++)
    {
        _MatrixRotationalEOM[i] = new double[1];
    }
    _MatrixRotationalEOM[0][0] = *AccRoll;
    _MatrixRotationalEOM[1][0] = *AccPitch;
    _MatrixRotationalEOM[2][0] = *AccYaw;
}

void RotationalEOM::setQudrotorInertiaX(double *quadrotorInertiaX)
{
    _QuadrotorInertiaX = _QuadrotorInertiaX;
}

double *RotationalEOM::getQuadrotorInertiaX()
{
    return _QuadrotorInertiaX;
}

void RotationalEOM::setQuadrotorInertiaY(double *quadrotorInertiaY)
{
    _QuadrotorInertiaY = quadrotorInertiaY;
}

double *RotationalEOM::getQuadrotorInertiaY()
{
    return _QuadrotorInertiaY;
}

void RotationalEOM::setQuadrotorInertiaZ(double *quadrotorInertiaZ)
{
    _QuadrotorInteriaZ = quadrotorInertiaZ;
}

void RotationalEOM::setRotorInertia(double *rotorInertia)
{
    _RotorInteria = rotorInertia;
}

double *RotationalEOM::getRotorInertia()
{
    return _RotorInteria;
}

void RotationalEOM::setMotorOneCmd(double *motorOneCmd)
{
    _MotorOneCmd = motorOneCmd;
}

double *RotationalEOM::getMotorOneCmd()
{
    return _MotorOneCmd;
}

void RotationalEOM::setMotorTwoCmd(double *motorTwoCmd)
{
    _MotorTwoCmd = motorTwoCmd;
}

double *RotationalEOM::getMotorTwoCmd()
{
    return _MotorTwoCmd;
}

void RotationalEOM::setMotorThreeCmd(double *motorThreeCmd)
{
    _MotorThreeCmd = motorThreeCmd;
}

double *RotationalEOM::getMotorThreeCmd()
{
    return _MotorThreeCmd;
}

void RotationalEOM::setMotorFourCmd(double *motorFourCmd)
{
    _MotorFourCmd = motorFourCmd;
}

double *RotationalEOM::getMotorFourCmd()
{
    return _MotorFourCmd;
}

void RotationalEOM::setArmLength(double *armLength)
{
    _ArmLength = armLength;
}

double *RotationalEOM::getArmLength()
{
    return _ArmLength;
}

void RotationalEOM::setThrustCoefficient(double *kThrust)
{
    _KThrust = kThrust;
}

double *RotationalEOM::getThrustCoefficient()
{
    return _KThrust;
}

void RotationalEOM::setRollRate(double *rollRate)
{
    _RollRate = rollRate;
}

double *RotationalEOM::getRollRate()
{
    return _RollRate;
}

void RotationalEOM::setPitchRate(double *pitchRate)
{
    _PitchRate = pitchRate;
}

double *RotationalEOM::getPitchRate()
{
    return _PitchRate;
}

void RotationalEOM::setYawRate(double *yawRate)
{
    _YawRate = yawRate;
}

double *RotationalEOM::getYawRate()
{
    return _YawRate;
}

void RotationalEOM::setDragTorqueConstant(double *dragTorqueConstant)
{
    _DragTorqueConstant = dragTorqueConstant;
}

double *RotationalEOM::getDragTorqueConstant()
{
    return _DragTorqueConstant;
}

void RotationalEOM::setAccRoll(double *accRoll)
{
    AccRoll = accRoll;
}

double *RotationalEOM::getAccRoll()
{
    return AccRoll;
}

void RotationalEOM::setAccPitch(double *accPitch)
{
    AccPitch = accPitch;
}

double *RotationalEOM::getAccPitch()
{
    return AccPitch;
}

void RotationalEOM::setAccYaw(double *accYaw)
{
    AccYaw = accYaw;
}

double *RotationalEOM::getAccYaw()
{
    return AccYaw;
}

double **RotationalEOM::getMatrixRotationalEOM()
{
    return _MatrixRotationalEOM;
}

void RotationalEOM::ResetRotationalEOM()
{
    *_QuadrotorInertiaX = 0.0;
    *_QuadrotorInertiaY = 0.0;
    *_QuadrotorInteriaZ = 0.0;
    *_RotorInteria = 0.0;
    *_MotorOneCmd = 0.0;
    *_MotorTwoCmd = 0.0;
    *_MotorThreeCmd = 0.0;
    *_MotorFourCmd = 0.0;
    *_ArmLength = 0.0;
    *_KThrust = 0.0;
    *_RollRate = 0.0;
    *_PitchRate = 0.0;
    *_YawRate = 0.0;
    *_DragTorqueConstant = 0.0;
    *AccRoll = 0.0;
    *AccPitch = 0.0;
    *AccYaw = 0.0;
    _MatrixRotationalEOM = new double *[3];
}