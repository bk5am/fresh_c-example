#include<stdio.h>
void sort(int *p,int n)
{
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n-1-i;j++)
        {
            if(*(p+j)>*(p+j+1))
            {
                int temp=*(p+j);
                *(p+j)=*(p+j+1);
                *(p+j+1)=temp;
            }
        }
    }
}
int main()
{
    int n;
    int c[1005];
    while(scanf("%d",&n)!=EOF)
    {
        if(n==0) break;
        for(int i=0;i<n;i++)
        {
            scanf("%d",&c[i]);
        }
        sort(c,n);
        for(int i=0;i<n;i++)
        {
            printf("%d ",c[i]);//printf 不用加地址符
        }
        printf("\n");
    }
    return 0;
}