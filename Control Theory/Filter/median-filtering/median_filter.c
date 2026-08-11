//A:冒泡排序

//窗口N<=10时推荐，内存占用小  O(N方)
float median_update_bubble(float *buf,int size,float input){
    buf[size]=input; //临时放入末尾

    for(int i=0;i<=size;i++){
        for(int j=i+1;j<=size;j++){
            if(buf[i]>buf[j]){
                float temp=buf[i];
                buf[i]=buf[j];
                buf[j]=temp;
            }
        }
    }
    return buf[size/2]; //返回中位数
}

//B:快速选择 O(N)

//基于“部分排序”思想：只把中位数排到正确位置
//不需要完全排序
static void swap(float *a,float*b){
    float t=*a;*a=*b;*b=t;
}

float median_update_quick(float buf[],int n){
    //复制+快选，找到第n/2小的元素
    int left=0,right=n-1;
    int target=n/2;
    
    while(left<right){
        int pivot=left;
        int i=left,j=right;
        while(i<j){
            while(i<j&&buf[j]>=buf[pivot])j--;
            while(i<j&&buf[i]<=buf[pivot])i++;
            swap(&buf[i],&buf[j]);
        }
        swap(&buf[pivot],&buf[j]);
        if(j==target)return buf[j];
        if(j<target) left=j+1;
        else right=j-1;
    }
    return buf[left];
}
