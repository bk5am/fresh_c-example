#include<stdio.h>
int main()
{
	char str[85];
	while(fgets(str,sizeof(str),stdin)!=NULL)
	{
		long long ans=0;
		for(int i=0;str[i]!='\0';i++)
		{
			if(str[i]<='9'&&str[i]>='0')
			{
				ans=ans*16+(str[i]-'0');
			}
			else if(str[i]<='f'&&str[i]>='a')
			{
				ans=ans*16+(str[i]-'a'+10);
			}
			else if(str[i]<='F'&&str[i]>='A')
			{
				ans=ans*16+(str[i]-'A'+10);
			}			
		}
		printf("%lld\n",ans);
	}
	return 0;
}
