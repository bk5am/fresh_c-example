#include<stdio.h>
#include<string.h>
int main()
{
	char str[1005];
	while(scanf("%s",str)!=EOF)
	{
		int len=strlen(str);
		char res[105];
		int z=0;
		for(int i=0;i<len;i++)
		{
			if(str[i]<='z'&&str[i]>='a'||str[i]<='Z'&&str[i]>='A'||str[i]<='9'&&str[i]>='0')
			{
				res[z]=str[i];
				z++;
			}
			else
			{
				if(z!=0)
				{
					for(int j=0;j<z;j++)
					{
						printf("%c",res[j]);
					}
					printf("\n");
					z=0;
				}
			}	
		}
		for(int j=0;j<z;j++)
		{
			printf("%c",res[j]);
		}
		printf("\n");
	}
	return 0;
}
