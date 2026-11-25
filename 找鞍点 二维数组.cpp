#include<stdio.h>
int main()
{
	int m;
	while(scanf("%d",&m)!=EOF)
	{
		int found=0;
		int A[m][m];
		for(int i=0;i<m;i++)
		{
			for(int j=0;j<m;j++)
			{
				scanf("%d",&A[i][j]);
			}
		}
		for(int i=0;i<m;i++)
		{
			int max_hang=A[i][0];
			int col=0;
			for(int j=1;j<m;j++)
			{
				if(A[i][j]>max_hang)
				{
					max_hang=A[i][j];
					col=j;
				} 
			}
			int is_min=1;
			for(int k=0;k<m;k++)
			{
				if(A[k][col]<max_hang)
				{
					is_min=0;
					break;
				}
			}
			if(is_min==1)
			{
				printf("%d %d\n",i,col);
				found=1;
				break;
			}
		}
		if(found==0)
		{
			printf("No\n");
		}
	}
	return 0;
}
