#include<stdio.h>
#include<string.h>
int main()
{
    char A[405],B[405];
    while(scanf("%s %s",A,B)!=EOF)
    {
        char intA[405]={0},fracA[405]={0};
        char intB[405]={0},fracB[405]={0};
        char *dotA=strchr(A,'.');
        if(dotA!=NULL)
        {
            strncpy(intA,A,dotA-A);
            strcpy(fracA,dotA+1);
        }
        else
        {
            strcpy(intA,A);
        }
        char *dotB=strchr(B,'.');
        if(dotB!=NULL)
        {
            strncpy(intB,B,dotB-B);
            strcpy(fracB,dotB+1);
        }
        else
        {
            strcpy(intB,B);
        }
        int lenFA=strlen(fracA);
        int lenFB=strlen(fracB);
        int maxF=lenFA>lenFB?lenFA:lenFB;
        for(int i=lenFA;i<maxF;i++)
        {
            fracA[i]='0';
        }
        fracA[maxF]='\0';
        for(int i=lenFB;i<maxF;i++)
        {
            fracB[i]='0';
        }
        fracB[maxF]='\0';
        int lenIA=strlen(intA);
        int lenIB=strlen(intB);
        int maxI=lenIA>lenIB?lenIA:lenIB;
        char padA[405]={0};
        char padB[405]={0};
        for(int i=0;i<maxI-lenIA;i++)
        {
            padA[i]='0';
        }
        for(int i=0;i<maxI-lenIB;i++)
        {
            padB[i]='0';
        }
        strcat(padA,intA);
        strcat(padB,intB);
        char resF[405]={0};
        char resI[405]={0};
        int carry=0;
        char *pA=fracA+maxF-1;
        char *pB=fracB+maxF-1;
        char *pR=resF+maxF-1;
        *(pR+1)='\0';
        while(pA>=fracA)
        {
            int sum=(*pA-'0')+(*pB-'0')+carry;
            *pR=(sum%10)+'0';
            carry=sum/10;
            pA--;
            pB--;
            pR--;
        }
        pA=padA+maxI-1;
        pB=padB+maxI-1;
        pR=resI+maxI-1;
        *(pR+1)='\0';
        while(pA>=padA)
        {
            int sum=(*pA-'0')+(*pB-'0')+carry;
            *pR=(sum%10)+'0';
            carry=sum/10;
            pA--;
            pB--;
            pR--;
        }
        if(carry>0)
        {
            memmove(resI+1,resI,maxI+1);
            resI[0]=carry+'0';
        }
        int lenRF=strlen(resF);
        while(lenRF>0 && resF[lenRF-1]=='0')
        {
            resF[lenRF-1]='\0';
            lenRF--;
        }
        char *startI=resI;
        while(*startI=='0' && *(startI+1)!='\0')
        {
            startI++;
        }
        printf("%s",startI);
        if(lenRF>0)
        {
            printf(".%s",resF);
        }
        printf("\n");
    }
    return 0;
}