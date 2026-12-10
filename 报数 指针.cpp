#include<stdio.h>
int main()
{
    int n;
    while(scanf("%d",&n)!=EOF)
    {
        if(n==1)
        {
            printf("1\n");
            continue;
        }
        int ans=0;
        for(int i=2;i<=n;i++)
        {
            ans=(ans+3)%i;
        }
        printf("%d\n",ans+1);
    }
    return 0;
}