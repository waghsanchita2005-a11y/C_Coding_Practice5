/* Accept string from user and display digits from it */
#include<stdio.h>

void Digits(char *str)
{
    while(*str != '\0')
    {
        if((*str >= '0') && (*str <= '9'))
        {
             printf("%c",*str);
        }
        str++;
    }
}
int main()
{
        char Arr[20];

    printf("Enter string\n");
    scanf("%[^'\n']s",Arr);

    Digits(Arr);

    return 0;
}

