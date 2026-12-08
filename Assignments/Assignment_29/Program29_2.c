#include<stdio.h>
#include<stdlib.h>

int Frequency(int Arr[], int iLength)
{
    int iCnt = 0;
    int EvenFreq = 0, OddFreq = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(iCnt % 2 == 0)
        {
            EvenFreq++;
        }
        else
        {
            OddFreq++;
        }
    }
        return (EvenFreq - OddFreq);
}
int main()
{
    int iSize = 0, iCnt = 0, iRet = 0;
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

    iRet = Frequency(p,iSize);

    printf("%d",iRet);

    free(p);

    return EXIT_SUCCESS;
}