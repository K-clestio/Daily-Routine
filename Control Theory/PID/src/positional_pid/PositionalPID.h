#ifndef _PID_POSITION_H
#define _PID_POSITION_H

typedef struct Position_PID{
    float Kp;
    float Ki;
    float Kd;

    float SetPoint;
    float ActualPoint;

    float Integral;
    float Error;
    float LastError;
    float Integral; //integral is accumulative to history errors

}PID;

float PID_Controller(PID*pid){
    pid->Error=pid->SetPoint-pid->ActualPoint;
    pid->Integral+=pid->Error;
    
    float derivative=pid->Error-pid->LastError; //derivate is only decided by the error of time_now and last moment
    //no need to store in struct memory
    
    float output=(pid->Kp*pid->Error)+(pid->Ki*pid->Integral)+(pid->Kd*derivative);
    pid->LastError=pid->Error;
    return output;
}

#endif