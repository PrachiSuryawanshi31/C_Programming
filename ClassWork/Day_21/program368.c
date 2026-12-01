#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>


bool SearchElements(int Arr[],int iLenght, int iNo)
{
    int iCnt = 0 , iCount = 0;

    for(iCnt = 0; iCnt < iLenght; iCnt++)
    {
        if((Arr[iCnt]) == iNo)
        {
            return iCount++;
            break++;  //Early Exit
        }
        
    }

    if(iCount == 0)
    {
        return false;
    }

    else
    {
        return true;
    }
      
}

int main()
{
    int *ptr = NULL;
    int iSize = 0 , iCnt = 0, iValue = 0;
    bool bRet = false; 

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

    bRet = SearchElements(ptr, iSize , iValue);

    if(bRet == true)
    {
        printf("Element is Present \n");
    }
    else
    {
        printf("There is no such Element.\n");
    }

    free(ptr);

    return EXIT_SUCCESS;
}