#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>


bool CheckPalindrome(int Arr[], int iLength)
{

    int iStart = 0 , iEnd = 0;
    bool bflag = false;

    iStart = 0;
    iEnd = iLength - 1;
    bflag = true;

    while(iStart < iEnd)
    {
        if(Arr[iStart] != Arr[iEnd])
        {
            bflag = false;
            break;
        }
        iStart++;
        iEnd--;
    }

    return bflag;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0 , iCnt = 0;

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


    if(CheckPalindrome(ptr,iSize))      //if(true) --> tr if madhe jail or if(false) -->asel tr else madhe jayil 
    {
        printf("Array is Palindrome");
    }

    else
    {
        printf("Array is not Palindrome");
    }

    free(ptr);

    return EXIT_SUCCESS;
}
