#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
/*这段代码不AC：因为它能处理的数据范围太小，输入数大的时候就没办法了
int main(){
    int Y[200][200],B[200][200];
    int s=0;
    int m,n;
    scanf("%d %d",&m,&n);
    for(int i=1;i<200;i++){
        for(int j=1;j<200;j++){
            B[i][j]=i;
            while (B[i][j]%j!=0){
                B[i][j]=B[i][j]+i;
            }
            Y[i][j]=i*j/B[i][j];
        }
    }
    for (int k=0;k<200;k++){
        for (int l=0;l<200;l++){
            if (Y[k][l]==m && B[k][l]==n){
                s++;
            }
        }
    }
    printf("%d\n",s);
    return 0;
}
*/


// 辗转相除法求最大公约数
long long gcd(long long a, long long b) {
    while (b != 0) {
        long long temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    long long m, n, ans = 0;
    scanf("%lld %lld", &m, &n);
    // 如果m等于n，ans减1
    if (m == n) ans--;
    // 把两数的积存入n中
    n = m * n;
    // 遍历所有可能的因子
    for (long long i = 1; i <= sqrt(n); i++) {
        if (n % i == 0 && gcd(i, n / i) == m) {
            ans += 2;
        }
    }
    printf("%lld\n", ans);
    return 0;
}
