#include<stdio.h>
int main()
{
    int n;
    int a[105][2];
    while(scanf("%d",&n)!=EOF)
    {
        if(n==0) break;
        for(int i=0;i<n;i++)
        {
            scanf("%d%d",&a[i][0],&a[i][1]);
        }
        int found=0;
        for(int i=0;i<n;i++)
        {
            int p1=i;
            int p2=(i+1)%n;
            int p3=(i+2)%n;
            int a1=a[p2][0]-a[p1][0];
            int b1=a[p2][1]-a[p1][1];
            int a2=a[p3][0]-a[p2][0];
            int b2=a[p3][1]-a[p2][1];
            if(a1*b2-a2*b1<0)
            {
                found=1;
                break;
            }       
        }
        if(found)
        {
            printf("concave\n");
        }
        else
        {
            printf("convex\n");
        }
    }
    return 0;
}