#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int cmp(const void*a,const void*b)
{
  return strcmp((char*)a,(char*)b);
}
int main()
{
	int n;
	while(scanf("%d",&n)!=EOF)
	{
		if(n==0) break;
		char files[1005][30];
    	char virus[1005][30];
   		int count=0;
		for(int i=0;i<n;i++)
		{
			scanf("%s",files[i]);
		}
		for(int i=0;i<n;i++)
		{
			int len=strlen(files[i]);
			if(len>4&&strcmp(files[i]+len-4,".exe")==0)
			{
				char base_name[30];
				strncpy(base_name,files[i],len-4);
				base_name[len-4]='\0';
				for(int j=0;j<n;j++)
				{
					if(strcmp(files[j],base_name)==0)
					{
                        strcpy(virus[count],files[i]);
                        count++;
						break;
					}
				}
			}
		}
       qsort(virus,count,sizeof(virus[0]),cmp);
       for(int i=0;i<count;i++)
       {
         printf("%s\n",virus[i]);
       }
	}
	return 0;
}
