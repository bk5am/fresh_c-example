#include<stdio.h>
#include<string.h>
int count(char *p1,char *p2)
{
    int num=0;
    int len1=strlen(p1);
    int len2=strlen(p2);
    if(len2==0||len1<len2) return 0;
    for(int i=0;i<=len1-len2;i++)
    {
        char *temp1=p1+i;
        char *temp2=p2;
        int found=1;
        while(*temp2!='\0')
        {
            if(*temp1!=*temp2)
            {
                found=0;
                break;
            }
            temp1++;
            temp2++;
        }
        if(found) num++;
    }
    return num;
}
int main()
{
    char s1[25];
    char s2[25];
    scanf("%s",s1);
    scanf("%s",s2);
    int cot=count(s1,s2);
    printf("%d\n",cot);
    return 0;
}