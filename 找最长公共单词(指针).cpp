#include<stdio.h>
#include<string.h>
void search(char *s1,char *s2,char *s3)
{
    char w1[105],w2[105];
    int max_len3=0;
    s3[0]='\0';//每次都清空s3
    char *p1=s1;//在里面定义指针
    while(*p1!='\0')//不存在s>len 地址和长度比较；外层先找一个s1里的单词 然后再去循环找s2的单词
    {
        int i=0;
        while(*p1!=' '&&*p1!='\0')
        {
            w1[i++]=*p1;
            p1++;
        }
        w1[i]='\0';
        while(*p1==' ')
        {
            p1++;
        }
        if(i==0) continue;
        char *p2=s2;
        while(*p2!='\0')
        {
            int j=0;
            while(*p2!=' '&&*p2!='\0')
            {
                w2[j++]=*p2;
                p2++;
            }
            w2[j]='\0';
            while(*p2==' ')
            {
                p2++;
            }
            if(j==0) continue;
            if(strcmp(w1,w2)==0)
            {
                if(strlen(w1)>max_len3)
                {
                    max_len3=strlen(w1);
                    strcpy(s3,w1);
                }
            }
        }
    }
}
int main()
{
    char s1[1005];
    char s2[1005];
    char s3[1005];
    while(fgets(s1,sizeof(s1),stdin)!=NULL)//要用fgets函数 因为scanf遇到空格会停下
    {
        s1[strlen(s1)-1]='\0';//把换行符删掉
        fgets(s2,sizeof(s2),stdin);                                                     
        s2[strlen(s2)-1]='\0';
        search(s1,s2,s3);
        if(strlen(s3)==0)
        {
            printf("No common word!\n");
        }
        else
        {
            printf("%s\n",s3);
        }
    }
    return 0;
}