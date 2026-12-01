#include<stdio.h>
#include<string.h>
int main()
{
    char str[105];
    while(scanf("%s",str)!=EOF)
    {
        char *left=str;
        char *right=str+strlen(str)-1;
        int is_huiwen=1;
        while(left<right)
        {
            if(*left!=*right)
            {
                is_huiwen=0;
                break;
            }
            left++;
            right--;
        }
        if(is_huiwen)
        {
            printf("Yes\n");
        }
        else
        {
            printf("No\n");
        }
    }
    return 0;
}