#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int main (){
    int A;
    int B;
    int C;
    for (int a=1;a<=9;a++){
        for (int b=1;b<=9;b++){
            if (a==b){
                continue;
            }
            for (int c=1;c<=9;c++){
                if (c==a||c==b){
                    continue;
                }
                for (int d=1;d<=9;d++){
                    if (d==a||d==b||d==c){
                        continue;
                    }
                    for (int e=1;e<=9;e++){
                        if (e==a||e==b||e==c||e==d){
                            continue;
                        }
                        for (int f=1;f<=9;f++){
                            if (f==a||f==b||f==c||f==d||f==e){
                                continue;
                            }
                            for (int g=1;g<=9;g++){
                                if (g==a||g==b||g==c||g==d||g==e||g==f){
                                    continue;
                                }
                                for (int h=1;h<=9;h++){
                                    if (h==a||h==b||h==c||h==d||h==e||h==f||h==g){
                                        continue;
                                    }
                                    for (int i=1;i<=9;i++){
                                        if (i==a||i==b||i==c||i==d||i==e||i==f||i==g||i==h){
                                            continue;
                                        }
                                            A=a*100+b*10+c;
                                            B=d*100+e*10+f;
                                            C=g*100+h*10+i;
                                            if (A*2==B&&A*3==C){
                                                printf ("%d%d%d %d%d%d %d%d%d\n",a,b,c,d,e,f,g,h,i);
                                            }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}