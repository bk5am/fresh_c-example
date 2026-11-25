#include<stdio.h>
int main()
{
	int m;
	while(scanf("%d",&m)!=EOF)
	{
		if(m<=2)
		{
			printf("1\n");
			continue;
		}
		int a=1,b=1,c=0;
		for(int i=3;i<=m;i++)
		{
			c=a+b;
			a=b;
			b=c;
		}
		printf("%d\n",c);
	}
	return 0;
}
