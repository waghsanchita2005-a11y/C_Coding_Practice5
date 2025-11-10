/* Accept a string from user and convert it into upper case */

#include<stdio.h>
void strupX(char *str)
{
    while(*str != '\0')
    {
        if((*str >= 'a') && (*str <= 'z'))
        {
            *str = *str - 32;
        }
        str++;
    }
}

int main()
{
    char Arr[20];

    printf("Enter string\n");
    scanf("%[^'\n']s",Arr);

    strupX(Arr);

    printf("Converted string is : %s\n",Arr);

    return 0;
}
