#include<stdio.h>
#define MOD(a,b) ((a)%(b))//用宏来实现

int main()
{
    int a,b;
    while(scanf("%d %d",&a,&b)!=EOF)
    {
        printf("%d\n",MOD(a,b));
    }
    return 0;
}