#include<stdio.h>
#include<stdlib.h>

int MaxMinDifference(int Arr[], int iLenght)
{
    int iMin = 0, iMax = 0, iCnt = 0;

    for(iCnt = 0, iMax = Arr[0], iMin = Arr[0]; iCnt < iLenght; iCnt++)
    {
        if(Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];
        }

        if(Arr[iCnt] < iMin)
        {
            iMin = Arr[iCnt];
        }
    }

    return (iMax - iMin);

}

int main()
{
    int *ptr = NULL;
    int iSize = 0 , iCnt = 0, iRet = 0;

    printf("Enter Number of Elements : \n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(iSize * sizeof(int));

    //Validation
    if(NULL == ptr)
    {
        printf("Error: Unable to allocate the memory \n");

        return EXIT_FAILURE;
    }

    printf("Enter the Elements: \n");
    
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    iRet = MaxMinDifference(ptr , iSize);

    printf("Difference is :%d \n",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}