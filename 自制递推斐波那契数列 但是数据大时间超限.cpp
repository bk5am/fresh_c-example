#include<stdio.h>
int means(int n)
{
	if(n==1||n==2)
	{
		return 1;
	}
	return means(n-1)+means(n-2);
}
int main()
{
	int m;
	while(scanf("%d",&m)!=EOF)
	{
		int count=means(m);
		printf("%d\n",count);
	}
	return 0;
}
