#include<stdio.h>
int main()
{
	int n,i,x,sum;
	while(scanf("%d",&n)!=EOF)
	{
		sum=0;
		for(i=0;i<n;i++)
		{
			scanf("%d",&x);
			if(x%2==0)
			{
				sum+=x;
			}
		}
		printf("%d\n",sum);
	}
	return 0;
}
