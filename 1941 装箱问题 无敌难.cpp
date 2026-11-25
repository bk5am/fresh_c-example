#include<stdio.h>
int main()
{
	int a,b,c,d,e,f;
	while(scanf("%d%d%d%d%d%d",&a,&b,&c,&d,&e,&f)!=EOF)
	{
		int packages=0;
		packages+=f;
		packages+=e;
		a-=11*e;
		if(a<0)
		{
			a=0;
		}
		packages+=d;
		if(b>=5*d)
		{
			b-=5*d;
		}
		else
		{
			int space_for_1=20*d-4*b;
			a-=space_for_1;
			if(a<0)
			{
				a=0;
			}
			b=0;
		}
		packages+=(c+3)/4;
		int rem=c%4;
		if(rem==1)
		{
			if(b>=5)
			{
				b-=5;
				a-=7;
			}
			else
			{
				a-=(5-b)*4+7;
				b=0;
			}
		}
		else if(rem==2)
		{
			if(b>=3)
			{
				b-=3;
				a-=6;
			}
			else
			{
				a-=(3-b)*4+6;
				b=0;
			}
		}
		else if(rem==3)
		{
			if(b>=1)
			{
				b-=1;
				a-=5;
			}
			else
			{
				a-=1*4+5;
				b=0;
			}
		}
		if(a<0)
		{
			a=0;
		}
		if(b>0)
		{
			packages+=(b+8)/9;
			int rem_b=b%9;
			if(rem_b>0)
			{
				int space_for_1=36-rem_b*4;
				a-=space_for_1;
				if(a<0)
				{
					a=0;
				}
			}
		}
		if(a>0)
		{
			packages+=(a+35)/36;
		}
		printf("%d\n",packages);
	}
	return 0;
}
