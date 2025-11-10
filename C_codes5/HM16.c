/* Accept N numbers from user and display all 3 digit number */

#include<stdio.h>
#include<stdlib.h>

void DisplayNo(int Arr[], int iLength)
{
    int iDigit = 0;
    int iCnt = 0;
    int iCnt2 = 0;
    int iTemp = iCnt;

    while(iCnt < iLength)
    {
        while(Arr[iCnt] != 0)
            {
            iDigit = iTemp % 10;
            iCnt2 = iCnt2 + 1;
            iTemp = iTemp / 10;

                if(iCnt2 == 3)
                {
                printf("%d\t",Arr[iCnt]);
                }

            iTemp++;
            iCnt++;
            }
    }
}

int main()
{
      int iCnt = 0, iSize = 0;
      int *p = NULL;

      p = (int *)malloc(iSize * sizeof(int));

      printf("Enter size of array you want\n");
      scanf("%d",&iSize);

      printf("Enter %d Elements\n",iSize);

      for(iCnt = 0; iCnt < iSize; iCnt++)
      {
          scanf("%d",&p[iCnt]);
      }
      DisplayNo(p,iSize);
}
