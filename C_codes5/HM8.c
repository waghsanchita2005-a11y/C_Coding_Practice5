#include<stdio.h>
void display(int iNo)
{
    while(iNo>1)
    {
        printf("*");
        iNo--;
    }
}
int main()
{
    int iValue=0;
    printf("enter number\n");
    scanf("%d",&iValue);

    display(iValue);
    return 0;
}
