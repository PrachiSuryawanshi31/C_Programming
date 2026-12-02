/*5. Accept N number from user and accept Range, Display all elements from that range.

Input: N : 6
       Elements : 15   66  3   70  10  88 

Output: 45

Input: N : 6
        Elements : 44   66  72  70  10  88

Output: 0
*/

#include<stdio.h>
#include<stdlib.h>

int Product(int Arr[], int iLength)
{
    int iCnt = 0, iMult = 1 , iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2) == 1)
        {
            iMult = iMult * Arr[iCnt];
            iCount++;
        }
    } 
    
    if(iCount >= 1)
    {
        return iMult;
    }

    else
    {
        return 0;
    }
    
}

int main()
{
    int iSize = 0, iCnt = 0, iRet = 0;
    int *p = NULL;    
    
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

    iRet = Product(p , iSize);

    printf("Product of odd element is : %d",iRet);

    free(p);

    return EXIT_SUCCESS;
}