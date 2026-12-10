#include<stdio.h>
void reverse(int c[],int start,int end)
{
    while(start<end)
    {
        int temp=c[start];
        c[start]=c[end];
        c[end]=temp;
        start++;
        end--;
    }
}
void trans(int c[],int n,int m)
{
    m=m%n;
    if(m==0) return;
    reverse(c,0,n-1);
    reverse(c,0,m-1);
    reverse(c,m,n-1);
}
int main()
{
    int n,m;
    int c[105];
    while(scanf("%d",&n)!=EOF)
    {
        for(int i=0;i<n;i++)
        {
            scanf("%d",&c[i]);
        }
        scanf("%d",&m);
        trans(c,n,m);
        for(int i=0;i<n;i++)
        {
            printf("%d ",c[i]);
        }
        printf("\n");
    }
    return 0;
}//我的原代码 要用最大公约数计算环的次数 不然会交叉覆盖 极端情况会多走1步
//三次反转 利用数学对称性：先全反 再反前 再反后