#include<stdio.h>
int main()
{
	double a,c;
	int b;
	while(scanf("%lf %d %lf",&a,&b,&c)!=EOF)
	{
		double left=0.0;
		double right=1.0;
		double x=0.0;
		for(int i=0;i<100;i++)
		{
			x=(left+right)/2.0;
			double money=a;
			for(int j=0;j<b;j++)
			{
				money=money*(1+x)-c;
			}
			if(money>0)
			{
				right=x;
			}
			else
			{
				left=x;
			}
		}
		printf("%.3lf%\n",x*100);
	}
	return 0;
}
