#ifndef TRANSLATIONALEOM_H
#define TRANSLATIONALEOM_H

class TranslationalEOM
{
private:
    double *_Mass;
    double *_RollAngle;
    double *_PitchAngle;
    double *_YawAngle;
    double *_ThrustForce;
    double *_DragConstant;
    double *_Vx;
    double *_Vy;
    double *_Vz;
    double *_G;
    double *AccX;
    double *AccY;
    double *AccZ;
    double **_MatrixTranslationalEOM;

public:
    TranslationalEOM(double *Mass, double *RollAngle, double *PitchAngle, double *YawAngle,
                     double *ThrustForce, double *DragConstant,
                     double *Vx, double *Vy, double *Vz, double *G);

    void AccXEOM();

    void AccYEOM();

    void AccZEOM();

    void MatrixTranslationalEOM();

    void setMass(double *mass);

    double *getMass();

    void setRollAngle(double *rollAngle);

    double *getRollAngle();

    void setPitchAngle(double *pitchAngle);

    double *getPitchAngle();

    void setYawAngle(double *yawAngle);

    double *getYawAngle();

    void setThrustForce(double *thrustForce);

    double *getThrustForce();

    void setDragConstant(double *dragConstant);

    double *getDragConstant();

    void setVelocityX(double *velocityX);

    double *getVelocityX();

    void setVelocityY(double *veocityY);

    double *getVelocityY();

    void setVelocityZ(double *velocityZ);

    double *getVelocityZ();

    void setGravity(double *g);

    double *getGravity();

    void setAccelerationX(double *accX);

    double *getAccelerationX();

    void setAccelerationY(double *accY);

    double *getAccelerationY();

    void setAccelerationZ(double *accZ);

    double *getAccelerationZ();

    double **getMatrixTranslationalEOM();

    void resetTranslationalEOM();
};

#endif