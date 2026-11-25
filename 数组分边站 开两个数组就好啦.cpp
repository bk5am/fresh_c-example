#include<stdio.h>
int main()
{
	int len;
	while(scanf("%d",&len)!=EOF)
	{
		int A[len];
		int B[len];
		int neg=0;
		for(int i=0;i<len;i++)
		{
			scanf("%d",&A[i]);
			if(A[i]<0)
			{
				neg++;
			}
		}
		int pos=0;
		int i=neg;
		for(int j=0;j<len;j++)
		{
			if(A[j]<0)
			{
				B[pos]=A[j];
				pos++;
			}
			else
			{
				B[i]=A[j];
				i++;
			}
		}
		for(int i=0;i<len;i++)
		{
			if(i==0)
			{
				printf("%d",B[i]);
			}
			else
			{
				printf(" %d",B[i]);
			}
		}
		printf("\n");
	}
	return 0;
}
