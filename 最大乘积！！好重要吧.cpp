#include<stdio.h>
int main()
{
	int n;
	while(scanf("%d",&n)!=EOF)
	{
		long long prod=1;
		int neg_cnt=0;
		int non_zero_cnt=0;
		long long max_neg=-10000;
		long long max1=-10000;
		long long max2=-10000;
		for(int i=0;i<n;i++)
		{
			long long x;
			scanf("%lld",&x);
			if(x>max1)
			{
				max2=max1;
				max1=x;
			}
			else if(x>max2)
			{
				max2=x;
			}
			if(x!=0)
			{
				non_zero_cnt++;
				prod*=x;
				if(x<0)
				{
					neg_cnt++;
					if(x>max_neg)
					{
						max_neg=x;
					}
				}
			}
		}
        if(neg_cnt%2!=0)
        {
          if(non_zero_cnt>1)
          {
            prod/=max_neg;
            non_zero_cnt--;
          }
        }
		if(non_zero_cnt>=2)
		{
			printf("%lld\n",prod);
		}
		else
		{
			printf("%lld\n",max1*max2);
		}
	}
	return 0;
}
