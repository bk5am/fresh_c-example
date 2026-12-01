#include<stdio.h>
int input(int s[])
{
    int count=0;
    for(int i=0;i<1005;i++)
    {
        if(s[i]!=0)
        {
            count++;
        }
        else
        {
            break;
        }
    }
    return count;
}
void statistics(int n,int s[],int *max,int *min,float *avg)
{
    *max=s[0];
    *min=s[0];
    int sum=0;
    for(int i=0;i<n;i++)
    {
        sum+=s[i];
        if(s[i]>*max)
        {
            *max=s[i];
        }
        if(s[i]<*min)
        {
            *min=s[i];
        }
    }
    *avg=(float)sum/n;

}
int main()
{
    int s[1005];
    while(scanf("%d",&s[0])!=EOF)
    {
        for(int i=1;i<1005;i++)
        {
            scanf("%d",&s[i]);
            if(s[i]==0)
            {
                break;
            }//ds建议加上这个
        }
        int n=input(s);
        int max,min;
        float avg;
        statistics(n,s,&max,&min,&avg);
        printf("Num=%d\nMax=%d\nMin=%d\nAvg=%.3f\n", n, max, min, avg);
    }
}