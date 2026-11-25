#include<stdio.h>
int main()
{
	int s;
	while(scanf("%d",&s)!=EOF)
	{
		for(int a=1;a<s;a++)
		{
			for(int b=a+1;b<s;b++)
			{
				int c=s-a-b;
				for(int d=a+1;d<s;d++)
				{
					for(int e=d+1;e<s;e++)
					{
						int f=s-d-e;
						if(a!=b!=c!=d!=e!=f&&a*a+b*b+c*c==d*d+e*e+f*f&&a+b+c==s==d+e+f)
						{
							printf("(%d,%d,%d):(%d,%d,%d)\n",a,b,c,d,e,f);
						}
					}
				}
			}
		}
	}
	return 0;
}
