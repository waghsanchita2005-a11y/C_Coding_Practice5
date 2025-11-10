#include<stdio.h>
void DisplayFactor(int iNo)
{
    int i = 0;
    for (i=1;i<iNo;i++)
    {
        if(((iNo%i)==0)&&(iNo%2)==0)
        {
            printf("%d\t",i);
        }
    }
}
int main()
{
    int iValue=0;
    printf("enter no.\n");
    scanf("%d",&iValue);
    DisplayFactor(iValue);
    return 0;
}
