#include<stdio.h>
#define pi 3.1415926
int main()
{
    double r,v1,v2;
    while(scanf("%lf%lf%lf",&r,&v1,&v2)!=EOF)
    {
        if(v2<(pi+1.0)*v1)//数学比例 一个极限值
        {
            printf("Yes\n");
        }
        else 
        {
            printf("No\n");
        }
    }
    return 0;
}