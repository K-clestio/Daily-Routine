#ifndef _SLIDING_FILTER_H
#define _SLIDING_FILTER_H

typedef struct
{
    float buf[32];//buffer
    int size;//window size
    int index;//fill position now
    int count;//filled buffer number
}sliding_filter_t;

void sliding_init(sliding_filter_t*f,int window_size);
float sliding_update(sliding_filter_t*f,float input);

#endif