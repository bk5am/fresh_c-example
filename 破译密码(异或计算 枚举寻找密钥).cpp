#include<stdio.h>
int main()
{
    int n;
    int y[1005];
    while(scanf("%d",&n)!=EOF)
    {
        for(int i=0;i<n;i++)
        {
            scanf("%d",&y[i]);
        }
        char key='A';//从A开始枚举唯一的密钥
        int found=0;
        for(int k=65;k<=90;k++)//A-Z对应的ascall码值
        {
            int valid=1;
            for(int i=0;i<n;i++)
            {
                int decrypted=y[i]^k;//原文=密文^密钥
                if(decrypted<65||decrypted>90)
                {
                    valid=0;
                    break;
                }
            }
            if(valid==1)
            {
                key=k;
                found=1;
                break;
            }
        }
        if(found)
        {
            for(int i=0;i<n;i++)
            {
                printf("%c",y[i]^key);
            }
            printf("\n");
        }
    }
    return 0;
}