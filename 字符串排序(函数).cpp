#include<stdio.h>
#include<string.h>
void sort(char *p[],int n)
{
    char *temp;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n-1-i;j++)
        {
            if(strcmp(p[j],p[j+1])>0)
            {
                temp=p[j];
                p[j]=p[j+1];
                p[j+1]=temp;
            }
        }
    }
}
int main()
{
    int n;
    char str[105][25];
    char *p[105];
    while(scanf("%d",&n)!=EOF&&n!=0)
    {
        for(int i=0;i<n;i++)
        {
            scanf("%s",&str[i]);
            p[i]=str[i];
        }
        sort(p,n);
        for(int i=0;i<n;i++)
        {
            printf("%s\n",p[i]);
        }
    }
    return 0;
}