#ifndef _PID_INCREMENTAL_H
#define _PID_INCREMENTAL_H


typedef struct{
    float Kp;
    float Ki;
    float Kd;
    float SetPoint;
    float ActualPoint;
    float Error;
    float LastError;
    float PrevError;
}IncrementalPID;

float PID_Controller(IncrementalPID*pid){
    pid->Error=pid->SetPoint-pid->ActualPoint;
    float deltaOutput=(pid->Kp*(pid->Error-pid->LastError)+(pid->Ki*pid->Error)+(pid->Kd*((pid->Error-pid->LastError)+(pid->LastError-pid->PrevError))));

    pid->PrevError=pid->LastError;
    pid->LastError=pid->Error;
    return deltaOutput;
}


#endif