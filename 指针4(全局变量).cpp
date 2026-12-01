#include<stdio.h>
int prime_n[1005];
void prime(int n,int m,int *num)
{
    *num=0;
    for(int i=n;i<=m;i++)
    {
        if(i<=1) continue;
        int is_prime=1;
        for(int j=2;j*j<=i;j++)
        {
            if(i%j==0)
            {
                is_prime=0;
                break;
            }
        }
        if(is_prime)
        {
            prime_n[*num]=i;
            (*num)++;
        }
    }
}
int main()
{
    int n,m;
    while(scanf("%d%d",&n,&m)!=EOF)
    {
        int count=0;
        prime(n,m,&count);
        for(int i=0;i<count;i++)
        {
            printf("%d\n",prime_n[i]);
        }
    }
    return 0;
}