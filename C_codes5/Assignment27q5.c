/* Accept String from user and make it reverse at the place
IP = abcd
OP = dcba        */
#include<stdio.h>

void DisplayRev(char *str)
{
    char Temp = '\0';
    char *end = str;
    char *start = str;

    while(*end != '\0')
    {
        end++;
    }
    end--;

    while(start < end)
    {
        Temp = *start;
        *start = *end;
        *end = Temp;

        start++;
        end--;
    }
}

int main()
{
    char Arr[20];

    printf("Enter String\n");
    scanf("%[^'\n]s",Arr);

    DisplayRev(Arr);

    printf("%s\n",Arr);

    return 0;
}
