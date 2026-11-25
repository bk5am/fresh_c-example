#include<stdio.h>
int main()
{
	int n,i;
	while(scanf("%d",&n)!=EOF)
	{		
		for(i=1;i<=2*n-1;i++)
		{
			int t;
			if(i<=n)
			{
				t=i;
			}
		    else
		    {
		    	t=2*n-i;
			}
			for(int s=0;s<n-t;s++)
			{
				printf(" ");
			}
			for(int num=1;num<=t;num++)
			{
				printf("%d",num);
			}
			for(int num=t-1;num>=1;num--)
			{
				printf("%d",num);
			}
			printf("\n");
		}
	}
	return 0;
}
