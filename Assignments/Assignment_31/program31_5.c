/*5. Accept N number from user and display summation of digits of each number.

Input: N : 6
        Elements: 8225  665  3  76  953  858
        
        Output: 17  17  3  13  17  21*/


#include<stdio.h>
#include<stdlib.h>

void DigitsSum(int Arr[], int iLength)
{
    int iCnt = 0 , iDigit = 0, iSum = 0;

    printf("summation of digits of each number \n");
    
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = 0;
        while(Arr[iCnt] != 0)
        {
            iDigit = Arr[iCnt] % 10;
            
            iSum = iSum + iDigit;

            Arr[iCnt] = Arr[iCnt] / 10;
            
        }

        printf("%d \n",iSum);

    }   
}

int main()
{
    int iSize = 0,iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements:\n");
    scanf("%d",&iSize);

    p = (int*)malloc(iSize * sizeof(int));

    if(NULL == p)
    {
        printf("Unable to allocate memmory");
        return EXIT_SUCCESS;
    }

    printf("Enter Elements: \n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&p[iCnt]);
    }

    DigitsSum(p, iSize);

    free(p);

    return EXIT_SUCCESS;
}