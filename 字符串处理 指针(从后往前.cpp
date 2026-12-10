#include<stdio.h>
#include<string.h>
int main()
{
    char s1[205],s2[205];
    while(scanf("%s %s",s1,s2)!=EOF)
    {
        int a,b;
        int len1=strlen(s1),len2=strlen(s2);
        char *p1=s1+len1-1;
        char *p2=s2+len2-1;
        char result[205];
        int k=0;
        int carry=0;
        while(p1>=s1||p2>=s2||carry>0)
        {
            int val1=(p1>=s1)?(*p1-'A'):0;
            int val2=(p2>=s2)?(*p2-'A'):0;
            int sum=val1+val2+carry;
            result[k++]=sum%26+'A';
            carry=sum/26;
            p1--;
            p2--;
        }
        int start=k-1;
        while(start>0&&result[start]=='A')
        {
            start--;
        }
        for(int i=start;i>=0;i--)
        {
            printf("%c",result[i]);
        }
        printf("\n");
    }
    return 0;
}