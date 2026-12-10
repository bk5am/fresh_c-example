#include<stdio.h>
int main()
{
    char c[20];//如果用数组 下面while里输入一个%d后 后续的数字会继续吸进去 变成上亿的数
    
    while(scanf("%s",c)!=EOF)
    {
        if(c[0]=='0') break;
        int sum=0;
        for(int i=0;i<11;i++)
        {
            sum+=c[i]-'0';
        }
        while(sum/10!=0)
        {
            sum=sum/10+sum%10;
        }
        printf("%d\n",sum);
    }
    return 0;
}