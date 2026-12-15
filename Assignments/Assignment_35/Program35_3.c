#include<stdio.h>
#include<stdlib.h>

int Small(char *str)
{
    static int iCnt = 0;

    if(*str != '\0')
    {
        if((*str >= 'a') && (*str <= 'z'))
        {
            iCnt++;
        }
          Small(str + 1);
    }
      return iCnt;
}

int main()
{
    char Arr[100];
    int iRet = 0;

    printf("Enter string : \n");
    scanf("%[^\n]s", Arr);

    iRet = Small(Arr);

    printf("Small characters are : %d\n", iRet);

    return EXIT_SUCCESS;
}