#include<stdio.h>
int n;
int ans[10];
int used[10];
int s=0;
void dfs(int k)
{
	if(k>n)//k>n时找到一个错排方式 然后调输出格式 
	{
		s++;
		if(s%5!=1)
		{
			printf(" ");
		}
		for(int i=1;i<=n;i++)
		{
			printf("%d",ans[i]);
		}
		if(s%5==0)
		{
			printf("\n");
		}
		return;
	}
	for(int i=1;i<=n;i++)
	{
		if(used[i]==0&&i!=k)
		{
			used[i]=1;
			ans[k]=i;
			dfs(k+1);
			used[i]=0;
		}
	}
}
int main()
{
	while(scanf("%d",&n)!=EOF)
	{
		s=0;
		dfs(1);
		if(s%5!=0)
		{
			printf("\n");
		}
		printf("s=%d\n",s);
	}
	return 0;
}
