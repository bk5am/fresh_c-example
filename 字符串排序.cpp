#include<stdio.h>
void sort(char name[][105],int n)//*name[]->指针字符串，name[][105]->二维字符串
{
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n-1-i;j++)
        {
            if(strcmp(name[j],name[j+1])>0)
            {
                char temp[105];
                strcpy(temp,name[j]);
                strcpy(name[j],name[j+1]);
                strcpy(name[j+1],temp);
            }
        }
    }
}
void print(char name[][105],int n)
{
    for(int i=0;i<n;i++)
    {
        printf("%s\n",name[i]);
    }
}
int main()
{
    int n;
    char name[15][105];
    while(scanf("%d",&n)!=EOF)
    {
        getchar();//scanf后要加这个 去掉换行符
        for(int i=0;i<n;i++)
        {
            fgets(name[i],sizeof(name[i]),stdin);
            int len=strlen(name[i]);
            while(len>0&&(name[i][len-1]=='\r'||name[i][len-1]=='\n'))
            {
                name[i][len-1]='\0';
                len--;
            }
        }//把换行，不可见字符暴力改成休止 防止多输入
        sort(name,n);
        print(name,n);
    }
    return 0;
}