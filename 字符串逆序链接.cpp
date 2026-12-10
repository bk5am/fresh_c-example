#include<stdio.h>
#include<string.h>
int main()
{
    char s1[105];
    char s2[105];
    while(scanf("%s %s",s1,s2)!=EOF)
    {
        int len1=strlen(s1);
        int len2=strlen(s2);
        for(int i=len1-1;i>=0;i--)
        {
            printf("%c",s1[i]);
        }
        for(int i=len2-1;i>=0;i--)
        {
            printf("%c",s2[i]);
        }
        printf("\n");
    }
    return 0;
}