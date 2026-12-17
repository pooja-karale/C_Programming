#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool  EvenOdd(int iNo)
{
    if(iNo % 2 == 0)
    {
        return true;
    }
    else
    {
        return false;
    }

}
int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter the number : ");
    scanf("%d",&iValue);

    iRet = EvenOdd(iValue);

    if(iRet == true)
    {
        printf("Number is Even");
    }
    else
    {
        printf("Number is odd");
    }

    return EXIT_SUCCESS;
}