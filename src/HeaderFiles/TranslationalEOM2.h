#ifndef TRANSLATIONALEOM2_H
#define TRANSLATIONALEOM2_H

class TranslationalEOM2
{
private:
    double *_RollAngle;
    double *_PitchAngle;
    double *_YawAngle;
    double *_Vxb;
    double *_Vyb;
    double *_Vzb;
    double *_VX;
    double *_VY;
    double *_VZ;
    double **_MatrixTranslationalEOM2;

public:
    TranslationalEOM2(double *RollAngle, double *PitchAngle, double *YawAngle,
                      double *Vxb, double *Vyb, double *Vzb);

    void VxEOM();

    void VyEOM();

    void VzEOM();

    void MatrixTranslationalEOM2();

    void setRollAngle(double *rollAngle);

    double *getRollAngle();

    void setPitchAngle(double *pitchAngle);

    double *getPitchAngle();

    void setYawAngle(double *yawAngle);

    double *getYawAngle();

    void setBodyVelocityX(double *vxb);

    double *getBodyVelocityX();

    void setBodyVelocityY(double *vyb);

    double *getBodyVelocityY();

    void setBodyVelocityZ(double *vzb);

    double *getBodyVelocityZ();

    void setVelocityX(double *velocityX);

    double *getVelocityX();

    void setVelocityY(double *velocityY);

    double *getVelocityY();

    void setVelocityZ(double *velocityZ);

    double *getVelocityZ();

    double **getMatrixTranslationalEOM2();

    void ResetTranslationalEOM2();
};

#endif