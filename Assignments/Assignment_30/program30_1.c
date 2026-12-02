/*1. Accept N number from user and accept one another number as No , return frequency of No from it.

Input: N : 6
       No : 66
        Elements : 85   66  3   66  93  88 

Output: TRUE

Input: N : 6
        No : 12
        Elements : 85   11  3  15  11  111

Output: FALSE
*/

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL Check(int Arr[], int iLength , int iNo)
{
    int iCnt = 0 ,bFlag = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            bFlag = true;
            break;
        }
    }

    if(bFlag == true)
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
    int iSize = 0, iCnt = 0, iValue = 0;
    int *p = NULL;
    bool bRet = 0;    
    
    printf("Enter Number of Elements : \n");
    scanf("%d",&iSize);

    p = (int*)malloc(iSize * sizeof(int));

    if(NULL == p)
    {
        printf("Error: Unable to allocate the memory \n");
        return EXIT_FAILURE;
    }

    printf("Enter elements : \n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&p[iCnt]);
    }

    printf("Enter the number that you want to search \n");
    scanf("%d",&iValue);

    bRet = Check(p , iSize, iValue);

    if(bRet == 1)
    {
        printf("Number is present");
    }

    else
    {
        printf("Number is not present");
    }

    free(p);

    return EXIT_SUCCESS;
}