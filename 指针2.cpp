'''
#include<stdio.h>
int main()
{
    int c[15];
    for(int i=0;i<10;i++)
    {
        scanf("%d",&c[i]);
    }
    for(int i=0;i<10;i++)
    {
        for(int j=0;j<10-i-1;j++)
        {
            if(c[j]<c[j+1])
            {
                int t=c[j];
                c[j]=c[j+1];
                c[j+1]=t;
            }
        }
    }
    for(int i=0;i<10;i++)
    {
        printf("%d\n",c[i]);
    }
    return 0;
}
'''
#include<stdio.h>
void sort(int *arr,int n)
{
    for(int i=0;i<n-1;i++)
    {
        for(int j=0;j<n-i-1;j++)
        {
            if(*(arr+j)<*(arr+j+1))
            {
                int t=*(arr+j);
                *(arr+j)=*(arr+j+1);
                *(arr+j+1)=t;
            }
        }
    }
}
int main()
{
    int c[15];
    for(int i=0;i<10;i++)
    {
        scanf("%d",&c[i]);
    }
    sort(c,10);
    for(int i=0;i<10;i++)
    {
        printf("%d\n",c[i]);
    }
    return 0;
}