#include<stdio.h>
int main()
{
    int n;
    int a[1005];
    while(scanf("%d",&n)!=EOF)
    {
        if(n==1)
        {
            printf("1\n");
            continue;
        }
        int *p=a+1;
        for(int i=1;i<=n;i++)
        {
            *p=1;
            p++;
        }
        int count=0;
        int people=n;
        p=a+1;
        while(people>1)
        {
            if(*p==1)
            {
                count++;
                if(count==4)
                {
                    *p=0;
                    count=0;
                    people--;
                } 
            }
            p++;
            if(p>a+n)
            {
                p=a+1;
            }
        }
        p=a+1;
        for(int i=1;i<=n;i++)
        {
            if(*p==1)
            {
                printf("%d\n",i);
                break;
            }
            p++;
        }
    }
    return 0;
}