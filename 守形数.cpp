#include<stdio.h>
int main()
{
	long long n;
	while(scanf("%lld",&n)!=EOF)
	{
		long long M=1;
		long long temp=n;
		while(temp>0)
		{
			M*=10;
			temp/=10;
		}
		long long n_wei=(n*n)%M;
		if(n_wei==n)
		{
			printf("是守形数\n");
		}
		else
        {
			printf("不是守形数\n");
		}
	}
	return 0;
}
