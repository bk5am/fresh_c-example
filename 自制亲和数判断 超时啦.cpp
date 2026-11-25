#include<stdio.h>
int qinhe(int a)
{
	int res=0;
	for(int i=1;i*i<=a;i++)
	{
		if(a%i==0)
		{
			res+=i;
			if(i*i!=a)
			{
				res+=a/i;
			}
		}
	}
	return res;
}
int main()
{
	int m,n;
	while(scanf("%d%d",&m,&n)!=EOF)
	{
		for(int i=m;i<=n;i++)
		{
			int a=qinhe(i);
			for(int j=i+1;j<=n;j++)
			{
				int b=qinhe(j);
				if(j==a&&b==i&&i!=j)
				{
					printf("%d %d\n",i,j);
				}
			}
		}	
	}
	return 0;
}
