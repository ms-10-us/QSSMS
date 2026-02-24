#ifndef ROTATIONALEOM_H
#define ROTATIONALEOM_H

class RotationalEOM
{

private:
    double *_QuadrotorInertiaX;
    double *_QuadrotorInertiaY;
    double *_QuadrotorInteriaZ;
    double *_RotorInteria;
    double *_MotorOneCmd;
    double *_MotorTwoCmd;
    double *_MotorThreeCmd;
    double *_MotorFourCmd;
    double *_ArmLength;
    double *_KThrust;
    double *_RollRate;
    double *_PitchRate;
    double *_YawRate;
    double *_DragTorqueConstant;
    double *AccRoll;
    double *AccPitch;
    double *AccYaw;
    double **_MatrixRotationalEOM;

public:
    RotationalEOM(double *QuadrotorInertiaX, double *QuadrotorInertiaY, double *QuadrotorInertiaZ, double *RotorInertia, double *MotorOneCmd,
                  double *MotorTwoCmd, double *MotorThreeCmd, double *MotorFourCmd, double *ArmLength, double *KThrust, double *RollRate,
                  double *PitchRate, double *YawRate, double *DragTorqueConstant);

    void AccRollEOM();

    void AccPitchEOM();

    void AccYawEOM();

    void MatrixRotationalEOM();

    void setQudrotorInertiaX(double *quadrotorInertiaX);

    double *getQuadrotorInertiaX();

    void setQuadrotorInertiaY(double *quadrotorInertiaY);

    double *getQuadrotorInertiaY();

    void setQuadrotorInertiaZ(double *quadrotorInertiaZ);

    double getQuadrotorInertiaZ();

    void setRotorInertia(double *rotorInertia);

    double *getRotorInertia();

    void setMotorOneCmd(double *motorOneCmd);

    double *getMotorOneCmd();

    void setMotorTwoCmd(double *motorTwoCmd);

    double *getMotorTwoCmd();

    void setMotorThreeCmd(double *motorThreeCmd);

    double *getMotorThreeCmd();

    void setMotorFourCmd(double *motorFourCmd);

    double *getMotorFourCmd();

    void setArmLength(double *armLength);

    double *getArmLength();

    void setThrustCoefficient(double *kThrust);

    double *getThrustCoefficient();

    void setRollRate(double *rollRate);

    double *getRollRate();

    void setPitchRate(double *pitchRate);

    double *getPitchRate();

    void setYawRate(double *yawRate);

    double *getYawRate();

    void setDragTorqueConstant(double *dragTorqueConstant);

    double *getDragTorqueConstant();

    void setAccRoll(double *accRoll);

    double *getAccRoll();

    void setAccPitch(double *accPitch);

    double *getAccPitch();

    void setAccYaw(double *accYaw);

    double *getAccYaw();

    // void setMatrixRotationalEOM();

    double **getMatrixRotationalEOM();

    void ResetRotationalEOM();
};

#endif