#include<stdio.h>
long long dp[105][105];
void init()
{
	for(int i=0;i<=100;i++)
	{
		dp[i][0]=1;
	}
	for(int i=1;i<=100;i++)
	{
		for(int j=1;j<=i;j++)
		{
			dp[i][j]=dp[i-1][j]+dp[i][j-1];
		}
	}
}
int main()
{
	int m,n;
	init();
	while(scanf("%d,%d",&m,&n)!=EOF)
	{
		if(m<n)
		{
			printf("0\n");
		}
		else
		{
			printf("%lld\n",dp[m][n]);
		}
	}
	return 0;
}
