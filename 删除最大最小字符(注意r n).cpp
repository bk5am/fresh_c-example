#include<stdio.h>
#include<string.h>
int main()
{
    char str[1005];
    while(fgets(str,sizeof(str),stdin)!=NULL)
    {
        int len=strlen(str);
        str[strcspn(str,"\r\n")]='\0';//把\r\n都换掉 用strcspn函数
        char max=str[0];
        char min=str[0];
        for(int i=0;i<len;i++)
        {
            if(max<str[i])
            {
                max=str[i];
            }
            if(min>str[i])
            {
                min=str[i];
            }
        }
        for(int i=0;i<len;i++)
        {
            if(str[i]!=max&&str[i]!=min)
            {
                printf("%c",str[i]);
            }
        }
        printf("\n");
    }
    return 0;
}