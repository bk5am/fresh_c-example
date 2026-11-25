#include<stdio.h>
#include<math.h>
int main()
{
	int year;
	double money,rate;
	while(scanf("%lf %d %lf",&money,&year,&rate)!=EOF)
	{
		double sum=pow(rate+1,year)*money;
		printf("%.2lf\n",sum);
	}
	return 0;
}
