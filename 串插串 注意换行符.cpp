#include<stdio.h>
#include<string.h>
int main()
{
	char t[105];
	char s[105];
	int pos;
	int lent;
	int lens;
	while(fgets(t,sizeof(t),stdin)!=NULL)
	{
		fgets(s,sizeof(s),stdin);
		scanf("%d",&pos);
        getchar();
        t[strcspn(t,"\n")]='\0';
        s[strcspn(s,"\n")]='\0';
		for(int i=0;i<pos;i++)
		{
			printf("%c",s[i]);
		}
		lent=strlen(t);
		lens=strlen(s);
		for(int i=0;i<lent;i++)
		{
			printf("%c",t[i]);
		}
		for(int i=pos;i<lens;i++)
		{
			printf("%c",s[i]);
		}
	}
	return 0;
}
