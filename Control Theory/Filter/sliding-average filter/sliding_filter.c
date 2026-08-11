#include"sliding_filter.h"

void sliding_init(sliding_filter_t*f,int window_size){
    f->size=window_size;
    f->index=0;
    f->count=0;

}

float sliding_update(sliding_filter_t*f,float input){
    //写入新数据
    f->buf[f->index]=input;
    f->index=(f->index+1)%f->size;
    if(f->count<f->size)f->count++;

    //遍历求和
    float sum=0;
    for(int i=0;i<f->count;i++){
        sum+=f->buf[i];
    }
    return sum/f->count;
}