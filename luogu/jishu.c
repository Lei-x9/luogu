#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(){
long long k,s=0;
scanf ("%lld",&k);
double Sn=0;
for (long long i=1;Sn<k;i++){
    double a=1.0/i;
    Sn=Sn+a;
    s=i;
}
if (s==1){
    printf ("%lld",s+1);
}
else printf ("%lld",s);
return 0;
}