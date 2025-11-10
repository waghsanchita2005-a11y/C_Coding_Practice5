/* Accept a string from user and toggle the case */

#include<stdio.h>
void Toggle(char *str)
{
    while(*str != '\0')
    {
        if((*str >= 'a') && (*str <= 'z'))
           {
               *str = *str - 32;
           }
        else if((*str >='A') && (*str <= 'Z'))
            {
                *str = *str + 32;
            }
        else
            {
                *str = *str;
            }
            str++;
    }
}

int main()
{
    char Arr[20];

    printf("Enter string\n");
    scanf("%[^'\n']s",Arr);

    Toggle(Arr);

    printf("Converted string is : %s\n",Arr);

    return 0;
}
