#include<stdio.h>
int Multi(int a[][3],int b[][2],int c[][2])
{
    for(int i=0;i<2;i++)
    {
        for(int j=0;j<2;j++)
        {
            c[i][j]=0;
            for(int k=0;k<3;k++)
            {
                c[i][j]+=a[i][k]*b[k][j];
            }
        }
    }
    return 0;
}
int main()
{
    int a[2][3];
    int b[3][2];
    int c[2][2];
    for(int i=0;i<2;i++)
    {
        for(int j=0;j<3;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<2;j++)
        {
            scanf("%d",&b[i][j]);
        }
    }
    Multi(a,b,c);
    for(int i=0;i<2;i++)
    {
        for(int j=0;j<2;j++)
        {
            if(j==0)
            {
                printf("%d",c[i][j]);
            }
            else
            {
                printf(" %d",c[i][j]);
            }
        }
        printf("\n");
    }
    return 0;
}