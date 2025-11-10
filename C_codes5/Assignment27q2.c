/*accepts string from user and accept one character. return frequency of that character
IP = Marvellous Multi OS
     M
OP = 2      */

#include<stdio.h>
int ChkFrequeny(char *str, char ch)
{
    int iCnt = 0;

    while(*str != '\0')
    {
        if(*str == ch)
        {
           iCnt++;
        }
        str++;
    }
    return iCnt;

}

int main()
{
    char Arr[20];
    char  cValue = '\0';
    int iRet= 0;

    printf("Enter String\n");
    scanf("%[^'\n]s",Arr);

    printf("Enter a character\n");
    scanf(" %c",&cValue);

    iRet = ChkFrequeny(Arr,cValue);

    printf("%d",iRet);

    return 0;
}
