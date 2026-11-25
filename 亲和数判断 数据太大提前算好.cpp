#include<stdio.h>
int sum_divs[5005];
int main()
{
	int m,n;
	for(int i=1;i<=5000;i++)
	{
		for(int j=2*i;j<=5000;j+=i)
		{
			sum_divs[j]+=i;
		}
	}
	while(scanf("%d%d",&m,&n)!=EOF)
	{
		for(int i=m;i<=n;i++)
		{
			int a=sum_divs[i];
			if(a>i&&a<=n)
			{
				int b=sum_divs[a];
				if(b==i)
				{
					printf("%d %d\n",i,a);
				}
			}
		}
	}
	return 0;
}
