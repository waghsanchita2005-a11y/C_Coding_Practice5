/* accepts string from user and accept one character. Return index of first occurrence of that character.
IP = Marvellous Multi OS
     M
OP = 0      */

#include<stdio.h>

int ChkOccurance(char *str, char ch)
{
    int iCnt = 0;

    while(*str != '\0')
    {
        if(*str == ch)
        {
           iCnt = str;
           break;
        }
        str++;
    }
    if(*str == -1)
    {
        return -1;
    }
    else
    {
        return iCnt;

    }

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
