#include<stdio.h>
#include<string.h>
void sort_word(char s[])
{
    int len=strlen(s);
    for(int i=0;i<len-1;i++)
    {
        for(int j=0;j<len-i-1;j++)
        {
            if(s[j]>s[j+1])
            {
                char temp=s[j];
                s[j]=s[j+1];
                s[j+1]=temp;
            }
        }
    }
}
int main()
{
    char dict[1005][105];
    char keys[1005][105];
    int n=0;
    char word[15];
    while(scanf("%s",word)!=EOF)
    {
        if(strcmp(word,"******")==0)
        {
            break;
        }
        strcpy(dict[n],word);
        sort_word(word);
        strcpy(keys[n],word);
        n++;
    }
    while(scanf("%s",word)!=EOF)
    {
        char query_key[15];
        strcpy(query_key,word);
        sort_word(query_key);
        char matches[1005][105];
        int m=0;
        for(int i=0;i<n;i++)
        {
            if(strcmp(query_key,keys[i])==0)
            {
                strcpy(matches[m],dict[i]);
                m++;
            }
        }
        if(m==0)
        {
            printf(":(\n");
            continue;
        }
        else
        {
            for(int i=0;i<m-1;i++)
            {
                for(int j=0;j<m-i-1;j++)
                {
                    if(strcmp(matches[j],matches[j+1])>0)
                    {
                        char temp[105];
                        strcpy(temp,matches[j]);
                        strcpy(matches[j],matches[j+1]);
                        strcpy(matches[j+1],temp);
                    }
                }
            }
            for(int i=0;i<m;i++)
            {
                if(i!=0)
                {
                    printf(" ");
                }
                printf("%s",matches[i]);
            }
            printf("\n");
        }
    }
    return 0;
}