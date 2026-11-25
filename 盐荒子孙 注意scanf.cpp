#include<stdio.h>
#include<string.h>
int main()
{
	char str[1005];
	while(fgets(str,sizeof(str),stdin)!=NULL)
	{
		int len=strlen(str);
		str[len-1]='\0';
		int found=0;
		for(int i=0;i<len;i++)
		{
			if(str[i]=='s'||str[i]=='S')
			{
				if((str[i+1]=='a'||str[i+1]=='A')&&i+1<len)
				{
					if((str[i+2]=='l'||str[i+2]=='L')&&i+2<len)
					{
						if((str[i+3]=='t'||str[i+3]=='T')&&i+3<len)
						{
							found=1;
						}
					}
				}
			}
		}
		if(found)
		{
			for(int i=0;i<len-1;i++)
			{
				printf("%c",str[i]);
			}
			printf("\n");
		}
	}
	return 0;
}
