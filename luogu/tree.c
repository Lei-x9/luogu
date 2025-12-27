#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
    int l,n,s=0;
    scanf("%d %d",&l,&n);
    int A[n][2];
    for(int i=0;i<n;i++){
        scanf("%d %d",&A[i][0],&A[i][1]);
    }
    int N[l+1];
    for (int i=0;i<=l;i++){
        N[i]=1;
    }
    for (int k=0;k<n;k++){
         for(int j=A[k][0];j<=A[k][1];j++){
             N[j]=0;
        }
    }
    for (int i=0;i<=l;i++){
        if(N[i]==1){
            s++;
        }
        }
     printf("%d ",s);
    }
    

