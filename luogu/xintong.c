#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
    long long n,m,s,min=100000000;
    scanf ("%lld %lld",&n,&m);
    int A[n];
    for (long long i=0;i<n;i++){
        scanf("%d",&A[i]);
    }
    for (long long i=0;i<(n-m+1);i++){
        s=0;
    for (long long j=0;j<m;j++){
        s=s+A[i+j];
    }
    if (s<min){
         min=s;
    }
    }
    printf ("%d",min);
    return 0;
}