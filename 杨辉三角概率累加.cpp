#include<stdio.h>
int main()
{
	int n;
    int goal;
    while(scanf("%d",&n)!=EOF)
    {
        int score[20];
        for(int i=0;i<=n;i++)
        {
            scanf("%d",&score[i]);
        }
        scanf("%d",&goal);
        double p[15][15]={0.0};
        p[0][0]=1.0;
        for(int i=1;i<=n;i++)
        {
            for(int j=0;j<=i;j++)
            {
                if(j-1>=0)
                {
                    p[i][j]+=p[i-1][j-1]*0.5;
                }
                if(j<=i-1)
                {
                    p[i][j]+=p[i-1][j]*0.5;
                }
            }
        }
        double total_prob=0.0;
        for(int i=0;i<=n;i++)
        {
            if(score[i]==goal)
            {
                total_prob+=p[n][i];
            }
        }
        printf("%.6lf\n",total_prob);
    }
    return 0;
}
