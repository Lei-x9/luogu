#include <stdio.h>
#include <stdlib.h>
#include <string.h>


int main(){
    int x;
    long long n;
    scanf("%d %lld",&x,&n);
    long long s=0;
    //x在周内
    if(x<=5){
        if(n<5-x+1){
            s=250*n;
            printf("%lld",s);
        }
        else if(n>=5-x+1&&n<7-x+1){
            s=250*(5-x+1);
            printf("%lld",s);
        }
        else{
            long long t=7-x+1;
            s+=250*(5-x+1);
            n=n-t;
            long long a=n/7;
            s+=250*a*5;
            long long b=n%7;
            if(b>=5){
                s+=250*5;
            }
            else{
                s+=250*b;
            }
            printf("%lld",s);
        }
    }
    //x在周末
    else{
        if (n<7-x+1){
            s=0;
            printf("%lld",s);
        }
        else{
            long long t=7-x+1;
            n=n-t;
            long long a=n/7;
            s+=250*5*a;
            long long b=n%7;
            if(b>=5){
                s+=250*5;
            }
            else{
                s+=250*b;
            }
            printf("%lld",s);
        }
    }
}