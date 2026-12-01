#include<stdio.h>
#include<stdlib.h>

int CountFrequency(int Arr[],int iLenght)
{
    int iCnt = 0 , iCount = 0;

    for(iCnt = 0; iCnt < iLenght; iCnt++)
    {
        if((Arr[iCnt]) == 11)
        {
            iCount++;
        }
        
    }

    return iCount;
   
    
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

    iRet = CountFrequency(ptr, iSize);

     printf("Frequency is  : %d\n",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}