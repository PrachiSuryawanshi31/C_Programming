#include<stdio.h>
#include<stdlib.h>

int CountFrequency(int Arr[],int iLenght, int iNo)
{
    int iCnt = 0 , iCount = 0;

    for(iCnt = 0; iCnt < iLenght; iCnt++)
    {
        if((Arr[iCnt]) == iNo)
        {
            iCount++;
        }
        
    }
    return iCount;
      
}

int main()
{
    int *ptr = NULL;
    int iSize = 0 , iCnt = 0, iRet = 0 , iValue = 0;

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

    printf("Enter the number that you want to search \n");
    scanf("%d",&iValue);

    iRet = CountFrequency(ptr, iSize , iValue);

     printf("Frequency is  : %d\n",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}