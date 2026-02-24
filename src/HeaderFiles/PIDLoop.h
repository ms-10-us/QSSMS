#ifndef PIDLOOP_H
#define PIDLOOP_H

class PIDLoop
{
private:
    double *_kp;
    double *_ki;
    double *_kd;
    double *_dt;
    double *_outMin;
    double *_outMax;
    double _prevError;
    bool _firstRun;
    double *_setPoint;
    double *_measurement;
    double *_PIDOutput;

public:
    PIDLoop(double *kp, double *ki, double *kd, double *dt, double *outMin, double *outMax);

    double calculatePID();

    void setKp(double *kp);

    double *getKp();

    void setKi(double *Ki);

    double *getKi();

    void setKd(double *kd);

    double *getKd();

    void setTimeStep(double *dt);

    double *getTimeStep();

    void setOutMin(double *outMin);

    double *getOutMin();

    void setOutMax(double *outMax);

    double *getOutMax();

    void setSetPoint(double *setPoint);

    double *getSetPoint();

    void setMeasurement(double *measurement);

    double *getMeasurement();

    void setPIDOutput(double *PIDOutput);

    double *getPIDOutput();

    void reset();
};

#endif PIDLOOP_H