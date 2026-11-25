#include<stdio.h>
int is_huiwen(long long x)
{
	if(x<0) return 0;
	long long before=x;
	long long reversed=0;
	while(x>0)
	{
		reversed=reversed*10+x%10;
		x/=10;
	}
	if(before==reversed) return 1;
	return 0;
}
int main()
{
	long long a,b;
	while(scanf("%lld%lld",&a,&b)!=EOF)
	{
		for(long long i=a;i<=b;i++)
		{
			if(is_huiwen(i))
			{
				printf("%lld(0):%lld\n",i,i);
			}
			else
			{
				long long previous=i;
				for(int j=1;j<=15;j++)
				{
					long long reversed=0;
					long long before=previous;
					while(before>0)
					{
						reversed=reversed*10+before%10;
						before/=10;
					}
					long long x=reversed+previous;
					if(is_huiwen(x))
					{
						printf("%lld(%d):%lld\n",i,j,x);
						break;
					}
					else
					{
						previous=x;
						if(j==15)
						{
							printf("%lld(?):\n",i);
							break;
						}
					}
				}
			}
		}
	}
	return 0;
}
