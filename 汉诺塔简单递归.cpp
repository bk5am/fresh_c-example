#include<stdio.h>
int hanoi(int n)
{
	if(n==1) return 1;
	return 2*hanoi(n-1)+1;
}
int main()
{
	int n;
	while(scanf("%d",&n)!=EOF)
	{
		if(n==0) break;
		int ans=hanoi(n);
		printf("%d\n",ans);
	}
	return 0; 
}
