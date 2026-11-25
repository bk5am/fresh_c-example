#include<stdio.h>
int is_prime(int num)
{
	if(num<=1) return 0;
	for(int i=2;i*i<=num;i++)
	{
		if(num%i==0) return 0;
	}
	return 1;
}
int main()
{
	int n;
	while(scanf("%d",&n)!=EOF)
	{
		printf("%d!=",n);
		for(int i=2;i<=n;i++)
		if(is_prime(i))
		{
			int exponent=0;
			int temp=n;
			while(temp>0)
			{
				temp/=i;
				exponent+=temp;
			}
			printf(" %d",exponent);
		}
		printf("\n");
	}
	return 0;
}
