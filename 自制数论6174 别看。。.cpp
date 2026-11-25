#include<stdio.h>

int main()
{
	int n[4];
	int c[10000];
	for(int i=0;i<4;i++)
	{
		scanf("%d",&n[i]);
	}
	int n_c=0;
	for(int j=0;j<4;j++)
	{
		n_c=n_c*10+n[j]; 
	}
	printf("%d",n_c);
	c[n_c]=1;
	for(int i=0;i<10000;i++)
	{
		c[i]=0;
	}
	for(int i=0;i<1000;i++)
	{
		int a[4];
		for(int i=0;i<4;i++)
		{
			for(int j=0;j<3;j++)
			{
				if(n[j]<n[j+1])
				{
					int temp=n[j+1];
					a[j+1]=n[j];
					a[j]=temp;
				}
			}
		}
		int b[4];
		for(int i=0;i<4;i++)
		{
			for(int j=0;j<3;j++)
			{
				if(n[j]>n[j+1])
				{
					int temp=n[j+1];
					b[j+1]=n[j];
					b[j]=temp;
				}
			}
		}
		int a_c=0;
		int b_c=0;
		for(int j=0;j<4;j++)
		{
			a_c=a_c*10+a[j]; 
		}
		for(int j=0;j<4;j++)
		{
			b_c=b_c*10+b[j]; 
		}
		int res=a_c-b_c;
		if(c[res]==1) break;
		else
		{
			printf("->%d",res);
			c[res]=1;
			n[0]=res/1000;
			n[1]=res/100%10;
			n[2]=res/10%10;
			n[3]=res%10;
		}
	}
	return 0;
}
