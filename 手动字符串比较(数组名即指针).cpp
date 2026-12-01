#include<stdio.h>
int mystrcmp(char *p1,char *p2)
{
    while(*p1!='\0')
    {
        if(*p1!=*p2)
        {
            return *p1-*p2;
        }
        p1++;
        p2++;
    }
    return *p1-*p2;
}
int main()
{
    int n;
    while(scanf("%d",&n)!=EOF)
    {
        for(int i=0;i<n;i++)
        {
            char s1[105];
            char s2[105];
            scanf("%s",s1);
            scanf("%s",s2);
            int res=mystrcmp(s1,s2);
            printf("%d\n",res);
        }
    }
    return 0;
}