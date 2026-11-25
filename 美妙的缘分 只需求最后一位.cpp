#include<stdio.h>
#include<string.h>
int main()
{
	char name1[105];
	char name2[105];
	while(scanf("%s %s",name1,name2)!=EOF)
	{
		if(strcmp(name1,"0")==0&&strcmp(name2,"0")==0) break;
		int sum1=0;
		int sum2=0;
		int len1=strlen(name1);
		int len2=strlen(name2);
		int last1=name1[len1-1]-'a';
		int last2=name2[len2-1]-'a';
		
		if((last1+last2)%2==0)
		{
			printf("Yes\n");
		}
		else{
			printf("No\n");
		}
	}
	return 0;
}
