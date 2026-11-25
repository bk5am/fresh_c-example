#include<stdio.h>
int main()
{
	int x,sum;
	while(scanf("%d",&x)!=EOF)
	{
		for(i,i<3,i++)
		{
			if(x[i]%2==0)
			{
				sum+=x[i];
			}
		}
		printf("%d\n",sum);
	}
	return 0;
}
