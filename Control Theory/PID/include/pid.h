#ifndef _PID_H_
#define _PID_H_

typedef struct 
{
    float Kp;
    float Ki;
    float Kd;

    float Error;
    float LastError;
    
}PID;


#endif