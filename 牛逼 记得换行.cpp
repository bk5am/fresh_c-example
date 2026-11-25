#include<stdio.h>
int main()
{
	int m;
	while(scanf("%d",&m)!=EOF)
	{
		double A[m][m];
		double duijiaoxian[m];
		for(int i=0;i<m;i++)
		{
			for(int j=0;j<m;j++)
			{
				scanf("%lf",&A[i][j]);
				if(i==j)
				{
					duijiaoxian[i]=A[i][j];
				}
			}
		}
		for(int i=0;i<m;i++)
		{
			for(int j=0;j<m;j++)
			{
				if(j==0)
				{
					printf("%.2lf",A[i][j]/duijiaoxian[i]);
				}
				else
				{
					printf(" %.2lf",A[i][j]/duijiaoxian[i]);
				}
			}
		}
	}
	return 0;
}
