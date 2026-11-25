#include<stdio.h>
#include<string.h>
int main()
{
	char str1[10005];
	char str2[10005];
	char res[30005];
	while(scanf("%s",str1)!=EOF)
	{
		scanf("%s",str2);
		int len1=strlen(str1);
		int len2=strlen(str2);
		int i=0,j=0,s=0;
		while(i<len1&&j<len2)
		{
			if(str1[i]<str2[j])
			{
				res[s]=str1[i];
				s++;
				i++;
			}
			else
			{
				res[s]=str2[j];
				s++;
				j++;
			}
		}
		while(i<len1)
		{
			res[s]=str1[i];
			s++;
			i++;
		}
		while(j<len2)
		{
			res[s]=str2[j];
			s++;
			j++;
		}
		for(int m=0;m<s;m++)
		{
			printf("%c",res[m]);
		}
		printf("\n");
	}
	return 0;
}
