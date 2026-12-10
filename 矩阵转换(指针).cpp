#include<stdio.h>
void swap(int *a,int *b)//指针换位函数
{
    int temp=*a;
    *a=*b;
    *b=temp;
}
void sort(int p[][5])
{
    int *ptrs[25];
    int *p00=&p[0][0],*p04=&p[0][4],*p40=&p[4][0],*p44=&p[4][4],*p22=&p[2][2];
    for(int i=0;i<5;i++)
    {
        for(int j=0;j<5;j++)
        {
            ptrs[i*5+j]=&p[i][j];
        }
    }
    for(int i=0;i<24;i++)
    {
        for(int j=0;j<24-i;j++)
        {
            if(*ptrs[j]>*ptrs[j+1])
            {
                int *temp=ptrs[j];
                ptrs[j]=ptrs[j+1];
                ptrs[j+1]=temp;
            }
        }
    }
    swap(p22,ptrs[24]);//最大的放在中心
    for(int i=0;i<4;i++)
    {
        if(ptrs[i]==p22)
        {
            ptrs[i]=ptrs[24];
        }
        else if(ptrs[i]==ptrs[24])
        {
            ptrs[i]=p22;
        }
    }//把四个小的放在四个脚
    swap(p00,ptrs[0]);
    for(int i=1;i<4;i++)
    {
        if(ptrs[i]==p00) ptrs[i]=ptrs[0];
        else if(ptrs[i]==ptrs[0]) ptrs[i]=p00;
    }
    swap(p04,ptrs[1]);
    for(int i=2;i<4;i++)
    {
        if(ptrs[i]==p04) ptrs[i]=ptrs[1];
        else if(ptrs[i]==ptrs[1]) ptrs[i]=p04;
    }
    swap(p40,ptrs[2]);
    for(int i=3;i<4;i++)
    {
        if(ptrs[i]==p40) ptrs[i]=ptrs[2];
        else if(ptrs[i]==ptrs[2]) ptrs[i]=p40;
    }
    swap(p44,ptrs[3]);
}
int main()
{
    int rec[5][5];
    while(scanf("%d%d%d%d%d",&rec[0][0],&rec[0][1],&rec[0][2],&rec[0][3],&rec[0][4])!=EOF)
    {
        for(int i=1;i<5;i++)
        {
            for(int j=0;j<5;j++)
            {
                scanf("%d",&rec[i][j]);
            }
        }
        sort(rec);
        for(int i=0;i<5;i++)
        {
            for(int j=0;j<5;j++)
            {
                printf("%d ",rec[i][j]);
            }
            printf("\n");
        }
        printf("\n");
    }
    return 0;
}