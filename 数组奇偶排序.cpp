#include<stdio.h>
int main()
{
	int c[105];
	int n=0;
	while(scanf("%d",&c[n])!=EOF&&c[n]!=0)
	{
		n++;
	}
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<n-2-i;j+=2)
		{
			if(c[j]>c[j+2])
			{
				int temp=c[j+2];
				c[j+2]=c[j];
				c[j]=temp;
			}
		}
	}
	for(int i=0;i<n;i++)
	{
		for(int j=1;j<n-2-i;j+=2)
		{
			if(c[j]>c[j+2])
			{
				int temp=c[j+2];
				c[j+2]=c[j];
				c[j]=temp;
			}
		}
	}
	for(int i=0;i<n;i++)
	{
		if(i==0)
		{
			printf("%d",c[i]);
		}
		else
		{
			printf(" %d",c[i]);
		}
	}
	return 0;
}
