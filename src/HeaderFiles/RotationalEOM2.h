#ifndef ROTATIONALEOM_2
#define ROTATIONALEOM_2

class RotationalEOM2
{
private:
    double *_RollAngle;
    double *_PitchAngle;
    double *_YawAngle;
    double *_RollRate;
    double *_PitchRate;
    double *_YawRate;
    double *_VRoll;
    double *_VPitch;
    double *_VYaw;
    double **_MatrixRotationalEOM2;

public:
    RotationalEOM2(double *RollAngle, double *PitchAngle, double *YawAngle, double *RollRate, double *PitchRate, double *YawRate);

    void VRollEOM();

    void VPitchEOM();

    void VYawEOM();

    void MatrixRotationalEOM2();

    void setRollAngle(double *rollAngle);

    double *getRollAngle();

    void setPitchAngle(double *pitchAngle);

    double *getPitchAngle();

    void setYawAngle(double *yawAngle);

    double *getYawAngle();

    void setRollRate(double *rollRate);

    double *getRollRate();

    void setPitchRate(double *pitchRate);

    double *getPitchRate();

    void setYawRate(double *yawRate);

    double *getYawRate();

    void setRollVelocity(double *vRoll);

    double *getRollVelocity();

    void setPitchVelocity(double *vPitch);

    double *getPitchVeloctiy();

    void setYawVelocity(double *vYaw);

    double *getYawVelocity();

    double **getMatrixRotationalEOM2();

    void resetRotationalEOM2();
};

#endif