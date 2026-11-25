#include<stdio.h>
#include<stdlib.h>
int cmp(const void*a,const void*b)
{
	return *(int *)a-*(int *)b;
}
int main()
{
	int n;
	int a[1005],b[1005];
	while(scanf("%d",&n)!=EOF && n!=0)
	{
		for(int i=0;i<n;i++)
		{
			scanf("%d",&a[i]);
		}
		for(int i=0;i<n;i++)
		{
			scanf("%d",&b[i]);
		}
		qsort(a,n,sizeof(int),cmp);
		qsort(a,n,sizeof(int),cmp);
		int win=0;
		int al=0,ar=n-1;
		int bl=0,br=n-1;
		while(al<=ar)
		{
			if(a[ar]>b[br])
			{
				win++;
				ar--;
				br--;
			}
			else if(a[ar]<=b[br])
			{
				al++;
				br--;
			}
			else
			{
				if(a[al]>b[bl])
				{
					win++;
					al++;
					br--;
				}
			}
		}
		if(win>n/2)
		{
			printf("YES\n");
		}
		else
		{
			printf("NO\n");
		}
	}
	return 0;
}
