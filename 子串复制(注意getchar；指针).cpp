#include<stdio.h>
#include<string.h>
int main()
{
    int m;
    char str[105];
    while(fgets(str,sizeof(str),stdin)!=NULL)
    {
        scanf("%d",&m);
        getchar();//不能放在上一行 会把数字吃掉一个；放在这里是为了防止读取数字之后再空执行
        int len=strlen(str);
        if(m>len)
        {
            printf("Data error!\n");
            break;
        }
        char *p=str;//这里可以直接写str+m-1
        str[len-1]='\0';
        p=str+m-1;
        for(int i=0;*p!='\0';i++)
        {
            printf("%c",*p);
            p++;
        }
        printf("\n");
    }
    return 0;
}