#include<stdio.h>
#include<string.h>
int main()
{
    char str1[105];
    char str2[105];
    while(fgets(str1,sizeof(str1),stdin)!=NULL)
    {
        str1[strlen(str1)-1]='\0';
        scanf("%s",str2);   
        for(int i=0;i<strlen(str1);i++)
        {
            printf("%c",str1[i]);
        }
        for(int i=0;i<strlen(str2);i++)
        {
            printf("%c",str2[i]);
        }
        printf("\n");
    }
    return 0;
}