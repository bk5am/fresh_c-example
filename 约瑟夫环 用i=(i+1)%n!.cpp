#include<stdio.h>
int main()
{
	int n,s,m;
	int l[1005];
	while(scanf("%d",&n)!=EOF)
	{
		for(int i=0;i<1005;i++)
		{
			l[i]=1;
		}
		scanf("%d",&s);
		scanf("%d",&m);
		int p=n;
		int i=s-1;
		int count=0;
		while(p!=1)
		{
			if(l[i]==1)
			{
				count++;
                if(count==m)
                {
					 l[i]=0;
                	 p--;
                	 count=0;
			    }
            }
			i=(i+1)%n;
		}
		for(int i=0;i<n;i++)
		{
			if(l[i]==1)
			{
				printf("%d\n",i+1);
                break;
			}
		}
	}
	return 0;
}
