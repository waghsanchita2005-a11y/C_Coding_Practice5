#include<stdio.h>
#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL Even(int iNo)
{
    if((iNo%2)==0)
    {
        return 1;
    }
 else
    {
        return 0;
    }
}
int main()
{
    int iValue=0;
    BOOL bRet=FALSE;

    printf("Enter number\n");
    scanf("%d",&iValue);

    bRet = Even(iValue);
    if(bRet==1)
    {
        printf("even");
    }
    else
    {
        printf("odd");
    }
    return 0;
}
