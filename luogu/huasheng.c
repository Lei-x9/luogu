#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

/*这一版的逻辑存在错误，比如：运算顺序存在较大错误，我是先找最大的，
再判断能不能摘到，如果能摘到，就摘下来，再判断下一个能不能摘到。实际
应该判断能不能摘到的时候同时判断能不能回去，如果能回去才摘，这样才对。
下面是错误版本的代码，保留以供参考。
int main (){
    int max=0;
    int s=0;
    int m,n,p,q;//m,n记录最大值位置，p,q记录当前位置
    int M,N,K;
    scanf("%d %d %d",&M,&N,&K);
    K=K-2;//减去开始和结束的步数

//把花生的地图放进H二维数组
    int H[M][N];
    for (int i=0;i<M;i++){
        for (int j=0;j<N;j++){
            scanf("%d",&H[i][j]);
        }
    }

//找到数组中最大数
    for  (int i=0;i<M;i++){
        for(int j=0;j<N;j++){
            if (H[i][j]>max){
                max=H[i][j];
                m=i;
                n=j;
                p=0;
                q=n;
            }
        }
    }
//计算第一次摘花生的步数
    int t=(m-p)+(n-q)+1;
//判断步数是否在K范围内
    if (t<=(K-n)){
        s=s+H[m][n];
        H[m][n]=0;
        K=K-t;
        p=m;
        q=n;
    }

//开始循环摘花生
    while(1){
        max=0;
        //找到当前位置能摘到的最大花生
        for  (int i=0;i<M;i++){
            for(int j=0;j<N;j++){
                if (H[i][j]>max){
                    max=H[i][j];
                    m=i;
                    n=j;
                }
            }
        }
        //计算摘这个花生的步数
        if (p>m&&n>q){
            t=(p-m)+(n-q)+1;
        }
        else if (p>m&&n<=q){
            t=(p-m)+(q-n)+1;
        }
        else if (p<=m&&n>q){
            t=(m-p)+(n-q)+1;
        }
        else if (p<=m&&n<=q){
            t=(m-p)+(q-n)+1;
        }
        //判断步数是否在K范围内
        if (t<=(K-n)){
            s=s+H[m][n];
            H[m][n]=0;
            K=K-t;
            p=m;
            q=n;
        }
        else{
            break;
        }
    }
    printf("%d\n",s);



    return 0;
}
*/

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
//本题正确思路：先寻找最大值，再判断步数能否够采摘再回来，如果不能回来就不算能采摘
//注意：第一次时初始位置在路边，列可以任意选择，比较特殊，需要单独写
    int max = 0;
    int s = 0;
    int m, n, p, q; // m,n记录最大值位置，p,q记录当前位置
    int M, N, K;
    scanf("%d %d %d", &M, &N, &K);
    
    // 把花生的地图放进H二维数组
    int H[M][N];
    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            scanf("%d", &H[i][j]);
        }
    }
    
    // 找到第一个最大数（从路边开始）
    max = 0;
    m = -1; n = -1;// 初始化为无效位置
    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            if (H[i][j] > max) {
                max = H[i][j];
                m = i;
                n = j;
            }
        }
    }
    
    // 初始位置在路边，列可以任意选择，我们选择最大花生点的列
    p = -1;  // p=-1表示在路边
    q = n;   // 选择最大花生点的列作为起始列
    
    // 计算第一次摘花生的时间：从路边到目标点 + 采摘时间
    // 从路边到(m,n)：需要m+1步（因为行索引从0开始）
    // 采摘需要1个单位时间
    int t = (m + 1) + 1;  // 到达时间 + 采摘时间
    
    // 判断是否来得及（采摘后要能返回路边）
    // 总时间 = 到达时间 + 采摘时间 + 返回时间(m+1)
    if (t + (m + 1) <= K) {
        s = s + H[m][n];
        H[m][n] = 0;
        K = K - t;  // 减去已用时间
        p = m;
        q = n;
    } else {
        // 如果第一个都采不了，直接输出0
        printf("%d\n", s);
        return 0;
    }
    
    // 开始循环摘花生
    while (1) {
        max = 0;
        m = -1; n = -1;
        
        // 找到当前位置能摘到的最大花生
        for (int i = 0; i < M; i++) {
            for (int j = 0; j < N; j++) {
                if (H[i][j] > max) {
                    max = H[i][j];
                    m = i;
                    n = j;
                }
            }
        }
        
        // 如果没有找到花生，结束
        if (max == 0) break;
        
        // 计算摘这个花生的时间
        // 移动时间 = 曼哈顿距离，abs就是绝对值的意思
        // 采摘时间 = 1
        int move_time = abs(m - p) + abs(n - q);
        t = move_time + 1;  // 移动时间 + 采摘时间
        
        // 判断是否来得及（采摘后要能返回路边）
        // 需要的时间：移动时间 + 采摘时间 + 返回时间(m+1)
        if (t + (m + 1) <= K) {
            s = s + H[m][n];
            H[m][n] = 0;
            K = K - t;  // 减去已用时间
            p = m;
            q = n;
        } else {
            break;
        }
    }
    
    printf("%d\n", s);
    return 0;
}