#include<stdio.h>
int main()
{
    int m,n;
    int f[1005];
    int g[1005];
    while(scanf("%d%d",&m,&n)!=EOF)
    {
        
        for(int i=0;i<m;i++)
        {
            scanf("%d",&f[i]);
        }
        for(int i=0;i<n;i++)
        {
            scanf("%d",&g[i]);
        }
        int count=0;
        int i=0,j=0;
        while(i<m && j<n)
        {
            if(f[i]==g[j])
            {
                count++;
                i++;
                j++;
            }
            else if(f[i]<g[j])
            {
                i++;
            }
            else
            {
                j++;
            }
        }
        printf("%d\n", count);
    }
    return 0;
}