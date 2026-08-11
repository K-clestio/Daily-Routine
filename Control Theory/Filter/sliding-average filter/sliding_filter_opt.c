#include"sliding_filter_opt.h"

float sliding_fast_update(sliding_fast_t*f,float input){
    if(f->count<f->size){
        //窗口未满：直接累加
        f->sum+=input;
        f->buf[f->idx]=input;
        f->idx++;
        f->count++;
        return f->sum/f->count;
    }else{
        //窗口已满：sum=sum-旧值+新值
        f->sum=f->sum-f->buf[f->idx]+input;
        f->buf[f->idx]=input;
        f->idx=(f->idx+1)%f->size;
        return f->sum/f->size;
    }
}