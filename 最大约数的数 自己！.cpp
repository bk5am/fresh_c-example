#include<stdio.h>
int yueshu(int num)
{
	if(num==1) return 1;
	if(num==2) return 2;
	int count=0;
	for(int i=1;i<=num;i++)
	{
		if(num%i==0) count++;
	}
	return count;
}
int main()
{
	int n;
	while(scanf("%d",&n)!=EOF)
	{
		int max_count=0;
		int min=999;
		for(int i=0;i<n;i++)
		{
			int shu;
			scanf("%d",&shu);
			int count=yueshu(shu);
			if(count>max_count)
			{
				max_count=count;
				min=shu;
			}
			else if(count==max_count)
			{
				if(min>shu)
				{
					min=shu;
				}
			}
		}
		printf("%d\n",min);
	}
	return 0;
}
