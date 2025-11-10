/* accepts string from user and accept one character.Check whether that character is present or not
IP = Marvellous Multi OS
    e
OP = TRUE
*/
#include<stdio.h>
#include<stdbool.h>
#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkCharacter(char *str, char ch)
{
    while(*str != '\0')
    {
        if(*str == ch)
        {
            break;
        }
        str++;
    }

    if(*str == '\0')
    {
        return FALSE;
    }
    else
    {
        return TRUE;
    }
}

int main()
{
    char Arr[20];
    char  cValue = '\0';
    BOOL bRet = FALSE;

    printf("Enter String\n");
    scanf("%[^'\n]s",Arr);

    printf("Enter a character\n");
    scanf(" %c",&cValue);

    bRet = ChkCharacter(Arr,cValue);

    if(bRet == TRUE)
    {
        printf("Character Found\n");
    }
    else
    {
        printf("Character not found\n");
    }

    return 0;
}
