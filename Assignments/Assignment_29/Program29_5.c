#include<stdio.h>
#include<stdlib.h>

int Frequency(int Arr[], int iLength,int iNo)
{
   int iCnt = 0, iFreq = 0;

   for(iCnt = 0; iCnt < iLength; iCnt++)
   {
        if(Arr[iCnt] == iNo)
        {
            iFreq++;
        }
   }
   return iFreq;
}
int main()
{
    int iSize = 0, iCnt = 0,iRet = 0, iValue = 0;
    int *p = NULL;

    printf("Enter number of elements : ");
    scanf("%d",&iSize);

    printf("Enter the number : ");
    scanf("%d",&iValue);


    p = (int*)malloc(iSize *sizeof(int));

    if(p == NULL)
    {
        printf("Unable to alloctate the memory");
        return -1;
    }

    printf("Enter %d elements \n",iSize);

    for(iCnt = 0; iCnt <iSize; iCnt++)
    {
        printf("Enter element : %d\n",iCnt+1);
        scanf("%d",&p[iCnt]);
    }


    iRet = Frequency(p,iSize,iValue);

    printf("Frequency of 11 is : %d",iRet);

    free(p);

    return EXIT_SUCCESS;
}