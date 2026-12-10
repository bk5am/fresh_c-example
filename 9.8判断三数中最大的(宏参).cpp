#include<stdio.h>
#include<math.h>
#define MAX(a,b)    ((a)>(b)?(a):(b))
int main()
{
    double a,b,c;
    while(scanf("%lf%lf%lf",&a,&b,&c)!=EOF)
    {
        double max_ab=MAX(a,b);
        double max_abc=MAX(max_ab,c);
        double MAX_abc=MAX(max_ab,c);
        printf("%.3f\n",max_abc);
        printf("%.3f\n",MAX_abc);
    }
    return 0;
}