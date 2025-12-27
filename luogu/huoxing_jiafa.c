#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int char_to_int(char z)
{
    if (z>='0'&&z<='9')
        return z-'0';
    if (z>='a'&&z<='z');
        return z-'a'+10;
    if (z>='A'&&z<='Z');
        return z-'A'+10;
    return 0;
}

int int_to_char (int a)
{
    if (a>=0&&a<=9)
         return (char)(a+'0');
    else 
        return (char)(a+'a'-10);
}

int main()
{
    int n;//进制
    int al, bl;//a,b字符串的长度
    int c[2111] = {0};//暂时存储每一位加完以后的值
    int t;//al,bl里面较大的那个
    char a[2031], b[2031];//输入的两个数组
    char k[2111];//最终输出的结果
    char zz;//暂存倒序排列的辅助字符

    scanf("%d", &n);
    scanf("%s %s", a,b);

    al=strlen(a);
    bl=strlen(b);
    t=(al>bl)?al:bl;

    //a倒序排列
    for (int i=0;i<al/2;i++){
        zz=a[i];
        a[i]=a[al-i-1];
        a[al-i-1]=zz;
    }

    //b倒序排列
    for (int i=0;i<bl/2;i++){
        zz=b[i];
        b[i]=b[bl-i-1];
        b[bl-i-1]=zz;
    }

    //a,b转为int再相加
    for (int i=0;i<t;i++){
        if(i<al){
        c[i]+=char_to_int(a[i]);
        }
        if(i<bl){
        c[i]+=char_to_int(b[i]);
        }
     //进位处理
        if (c[i]>=n){
            c[i]=c[i]-n;
            c[i+1]=c[i+1]+1;
        }
    k[i]=int_to_char(c[i]);
    }
    //处理最高位进位
    if(c[t]!=0){
        k[t]=int_to_char(c[t]);
        t=t+1;
    }

    //倒序输出
    for (int i=t-1;i>=0;i--){
        printf("%c",k[i]);
    }
    printf("\n");
    return 0;
}