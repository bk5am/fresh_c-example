#include<stdio.h>
int main()
{
	int x1,y1,x2,y2,x3,y3,x4,y4;
	while(scanf("%d %d %d %d",&x1,&y1,&x2,&y2)!=EOF)
	{
		scanf("%d %d %d %d",&x3,&y3,&x4,&y4);
		long long abx=x2-x1;
		long long aby=y2-y1;
		long long cdx=x3-x4;
		long long cdy=y3-y4;
		long long cross_parallel=abx*cdy-aby*cdx;//可以看成斜率化简后相减 
		if(cross_parallel!=0)
		{
			printf("Yes\n");
		}
		else
		{
			long long cross_online=abx*(y3-y1)-aby*(x3-x1);
			if(cross_online==0)
			{
				printf("Yes\n");
			}
			else
			{
				printf("No\n");
			}
		}
	}
	return 0;
}
