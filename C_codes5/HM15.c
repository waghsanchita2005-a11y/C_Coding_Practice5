#include<ctype.h>
#include<stdio.h>
void DisplayConvert(char cValue)
{
    if(cValue=toupper)
    {
        printf("%c in low",cValue tolower(cValue));
    }
    else
    {
        printf("%c in up",cValue toupper(cValue));
    }
}
int main()
{
    char cNo;
    printf("enter alphabet\n");
    scanf("%c",&cNo);
    DisplayConvert(cNo);
    return 0;
}
