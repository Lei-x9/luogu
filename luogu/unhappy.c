#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
    int s=0;
    int max=8;
    int A[7][2];
    for(int i=0;i<7;i++){
        scanf("%d %d",&A[i][0],&A[i][1]);
    }
    int B[7];
    for(int i=0;i<7;i++){
        B[i]=A[i][1]+A[i][0];
        if (B[i]>max){
            max=B[i];
            s=i+1;
        }
    }
    printf("%d",s);
}