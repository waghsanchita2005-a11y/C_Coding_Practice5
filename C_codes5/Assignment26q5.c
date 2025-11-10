/* Accept string from user and Count white spaces from it
IP = Marvellous
OP = 0
IP = Marvellous Infosystem
OP = 1          */

#include<stdio.h>

int CountSpaces(char *str)
{
    int iNo = 0;

    while(*str != '\0')
    {
        if(*str == ' ')
        {
            iNo++;
        }
        str++;
    }
    return iNo;
}
int main()
{
    char Arr[20];
    int iRet = 0;

    printf("Enter string\n");
    scanf("%[^'\n']s",Arr);

    iRet = CountSpaces(Arr);

    printf("No. of Spaces : %d",iRet);

    return 0;
}
