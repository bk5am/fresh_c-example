#include<stdio.h>
int is_huiwen(int num)
{
	int original=num;
	int reversed=0;
	while(num>0)
	{
		reversed=reversed*10+num%10;
		num/=10;
	}
	return original==reversed;
}
int is_sushu(int num)
{
	if(num<=1)
	{
		return 0;
	}
	for(int i=2;i*i<=num;i++)
	{
		if(num%i==0)
		{
			return 0;
		}
	}
	return 1;
}
int mian()
{
	int m,n;
	int arr[10000];
	while(scanf("%d %d",&m,&n)!=EOF)
	{
		int count=0;
		for(int i=m;i<=n;i++)
		{
			if(is_huiwen(i)&&is_sushu(i))
			{
				arr[count]=i;
				count++;
			}
		}
		for(int i=0;i<count;i++)
		{
			printf("%6d",arr[i]);
			if((i+1)%5==0)
			{
				printf("\n");
			}
		}
		if(count%5!=0)
		{
			printf("\n");
		}
	}
	return 0;
}
