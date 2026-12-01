#include<stdio.h>
int Num(int a[],int *max_count)
{
    int max_val=a[0];
    *max_count=0;
    for(int i=0;i<10;i++)
    {
        int count=0;
        for(int j=0;j<10;j++)
        {
            if(a[i]==a[j])
            {
                count++;
            }
        }
        if(count>*max_count)
        {
            max_val=a[i];
            *max_count=count;
        }
    }
    return max_val;
}
int main()
{
    int a[15];
    for(int i=0;i<10;i++)
    {
        scanf("%d",&a[i]);
    }
    int max_count;
    int max=Num(a,&max_count);
    printf("%d\n%d\n",max,max_count);
    return 0;
}