#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void bingan(long long N,long long k){
    long long count=0;
    count =(1+k)*k/2;
    if (N>=count){
        printf ("Yes\n");
    }
    else{
        printf ("No\n");
    }

}

int main(){
    long long T;
    scanf ("%lld",&T);
    long long N[T];
    long long k[T];
    for (long long i=0;i<T;i++){
    scanf ("%lld %lld",&N[i],&k[i]);
    }
    for (long long i=0;i<T;i++){
        bingan(N[i],k[i]);
    }
    return 0;
}