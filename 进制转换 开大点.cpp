#include<stdio.h>
int main()
{
	char f;
	long long  n;
	while(scanf(" %c %lld",&f,&n)!=EOF)
	{
		if(f=='B')
		{
			long long res=0;
			long long wei=0;
			while(n>0)
			{
				long long temp=n%10;
				res+=temp*(1LL<<wei);
				n/=10;
				wei++;
			}
			printf("%lld\n",res);
		}
		else if(f=='D')
		{
			char res[40];
			int count=0;
			if(n==0) {
				printf("00000000\n");
				continue;
			}
			while(n>0)
			{
				res[count++]='0'+n%2;
				n/=2;
			}
			for(int i=0;i<8-count;i++)
			{
				printf("0");
			}
			for(int i=count-1;i>=0;i--)
			{
				printf("%c",res[i]);
			}
			printf("\n");
		}
	}
	return 0;
}
