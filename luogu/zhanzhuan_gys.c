#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int main (){
    int m,n,w;
    scanf ("%d %d",&m,&n);
    while (n){
        w=m;
        m=n;
        n=w%n;
    }
    printf ("%d\n",m);
    return 0;
}