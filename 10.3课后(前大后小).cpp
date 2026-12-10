#include<stdio.h>
int main()
{
    int c[10];
    while(scanf("%d",&c[0])!=EOF)
    {
        int max=c[0];
        int max_index=0;
        int min=c[0];
        int min_index=0;
        for(int i=1;i<10;i++)
        {
            scanf("%d",&c[i]);
            if(c[i]>max)
            {
                max=c[i];
                max_index=i;
            }
            if(c[i]<min)
            {
                min=c[i];
                min_index=i;
            }
        }
        int temp1=c[9];
        c[9]=max;
        c[max_index]=temp1;
        int temp2=c[0];
        c[0]=min;
        c[min_index]=temp2;
        for(int i=0;i<10;i++)
        {
            printf("%d ",c[i]);
        }
        printf("\n");
    }
    return 0;
}