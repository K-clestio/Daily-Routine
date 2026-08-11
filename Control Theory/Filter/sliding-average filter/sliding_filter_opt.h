#ifndef _SLIDING_FILTER_H
#define _SLIDING_FILTER_H

typedef struct 
{
    double buf[32];
    int size;
    int idx;
    int count;
    float sum;
}sliding_fast_t;

float sliding_fast_update(sliding_fast_t*f,float input);

#endif