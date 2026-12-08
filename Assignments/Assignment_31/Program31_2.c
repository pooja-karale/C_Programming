#include<stdio.h>
#include<stdlib.h>

int Manimum(int Arr[], int iLength)
{
    int iCnt = 0, iMin = 0;

    for(iCnt = 0, iMin = Arr[0]; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] < iMin)
        {
            iMin = Arr[iCnt];
        }

    }
     return iMin;
}
  
int main()
{
    int iSize = 0, iRet = 0, iCnt = 0, iValue = 0;
    int *p = NULL;

    printf("Enter number of Elemments : \n");
    scanf("%d",&iSize);

    p = (int*)malloc(iSize * sizeof(int));

    if(p == NULL)  
    {
        printf("Unable to allocate the memory");
        return -1;
    }

    printf("Enter %d elements\n ",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element : %d\n",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    iRet = Manimum(p,iSize);
   
    printf("Smallest number is : %d",iRet);

    free (p);

    return EXIT_SUCCESS;
}