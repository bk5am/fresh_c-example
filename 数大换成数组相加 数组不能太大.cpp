#include<stdio.h>
#include<string.h>
int main()
{
	int m;
	while(scanf("%d",&m)!=EOF)
	{
		for(int i=0;i<m;i++)
		{
			char a[100005],b[100005];
			int res[1000005]={0};
			scanf("%s %s",a,b);
			int len_a=strlen(a);
			int len_b=strlen(b);
			int p1=len_a-1;
			int p2=len_b-1;
			int k=0;
			int carry=0;
			while(p1>=0||p2>=0||carry>0)
			{
				int num_a=(p1>=0)?a[p1]-'0':0;
				int num_b=(p2>=0)?b[p2]-'0':0;
				int sum=num_a+num_b+carry;
				res[k]=sum%10;
				carry=sum/10;
				k++;
				p1--;
				p2--;
			}
			for(int j=k-1;j>=0;j--)
			{
				printf("%d",res[j]);
				
			}
			printf("\n");
		}
	}
	return 0;
}
