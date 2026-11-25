#include<stdio.h>
#include<string.h>
int main()
{
	char m1[105];
	char m2[105];
	int res[350];
	while(fgets(m1,sizeof(m1),stdin)!=NULL)
	{
		fgets(m2,sizeof(m2),stdin);
		int i=strlen(m1);
		int j=strlen(m2);
		m1[strcspn(m1,"\n")]='0';
		m2[strcspn(m2,"\n")]='0';
		i--;
		j--;
		int count=0;
		int sum=0;
		int k=0;
		while(i>=0||j>=0||count>0)
		{
			int num1=(i>=0)?(m1[i]-'0'):0;
			int num2=(j>=0)?(m2[j]-'0'):0;
			sum=num1+num2+count;
			res[k]=sum%10;
			count=sum/10;
			k++;
			i--;
			j--;	
		}
		for(int i=k;i>=0;i--)
		{
			printf("%d",res[i]);
		}
		printf("\n");
	}
	return 0;
}
