#include<stdio.h>
int main()
{
	int n,m;
	double score[45][25];
	double res[45];
	int rank[45]={1};
	while(scanf("%d%d",&n,&m)!=EOF)
	{
		double dis[45][2]={-1.0,9999.9};
		for(int i=0;i<n;i++)
		{
			for(int j=0;j<m;j++)
			{
				scanf("%lf",&score[i][j]);
				if(score[i][j]>dis[i][0])
				{
					dis[i][0]=score[i][j];
				}
				if(score[i][j]<dis[i][1])
				{
					dis[i][1]=score[i][j];
				}
				res[i]+=score[i][j];
			}
			for(int i=0;i<n;i++)
			{
				res[i]=(res[i]-dis[i][0]-dis[i][1])/(m-2.0);
				for(int j=0;j<i;j++)
				{
					if(res[j]<res[i])
					{
						rank[j]++;
					}
					else
					{
						rank[i]++;
					}
				}
			}
			for(int i=1;i<=n;i++)
			{
				for(int j=0;j<n;j++)
				{
					if(rank[j]==i)
					{
						printf("第%d名:%d号选手,得分%.2lf\n",i,j+1,res[j]);
					}
				}
			}	
		}
	}
	return 0;
}
