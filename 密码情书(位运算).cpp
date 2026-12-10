#include<stdio.h>
#include<string.h>
int main()
{
    int n;//不用一口气把所有数字输入 一个个来拆解
    while(scanf("%d",&n)!=EOF)
    {
        if(n==0)
        {
            printf("\n");
            continue;
        }
        int rev=0;
        for(int i=0;i<7;i++)
        {
            if((n>>i)&1)//位运算 把数字n的二进制整体向右移i格 按位与1 就是如果对应的二进制是1 就移动
            {
                rev |=(1<<(6-i));//|=是按位或赋值运算符 逆序二进制
            }
        }
        printf("%c",rev);
    }
    return 0;
}