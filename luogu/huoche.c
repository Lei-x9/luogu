#include <stdio.h>
#include <stdlib.h>
#include <string.h>
//冒泡排序法
int main(){
    int N,count=0;//N是需要排序的数据个数，count是交换次数
    scanf ("%d",&N);
    int C[N];
    for (int i=0;i<N;i++){
         scanf ("%d",&C[i]);
    }
    for (int j=0;j<N-1;j++){   //N-1趟扫描
        for (int i=0;i<(N-1);i++){    //每一趟里面扫描相邻两个并排序
            if (C[i]>C[i+1]){
                int temp=C[i];
                C[i]=C[i+1];
                C[i+1]=temp;
                count++;
            }
        }
    }
    printf("%d",count);
}