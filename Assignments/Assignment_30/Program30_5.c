#include<stdio.h>
#include<stdlib.h>

int Product(int Arr[], int iLength)
{
   int iCnt = 0, iMulti = 1;

   for(iCnt = 0; iCnt < iLength; iCnt++)
   {
        if(Arr[iCnt] % 2 == 1)
        {
            iMulti = iMulti * Arr[iCnt];
        }
   }
   return iMulti;
}
int main()
{
    int iSize = 0, iCnt = 0,iValue = 0, iRet = 0;
    
    int *p = NULL;

    printf("Enter number of elements : ");
    scanf("%d",&iSize);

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


    iRet = Product(p,iSize);

    printf("Product is %d",iRet);

    free(p);

    return EXIT_SUCCESS;
}