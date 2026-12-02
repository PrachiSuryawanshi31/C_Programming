/*4. Accept N number from user and accept Range, Display all elements from that range.

Input: N : 6
       Start : 60
       End : 90
       Elements : 85   66  3   66  93  88 

Output: 66  76  88

Input: N : 6
        Start : 30
        End : 50
        Elements : 85   66  3  66  93  88

Output: 0
*/

#include<stdio.h>
#include<stdlib.h>

void Range(int Arr[], int iLength , int iStart, int iEnd)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] > iStart) && (Arr[iCnt] <= iEnd))
        {
            printf("%d \t",Arr[iCnt]);
        }
    }  
}

int main()
{
    int iSize = 0, iCnt = 0, iValue1 = 0 , iValue2 = 0;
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

    printf("Enter the Starting point: \n");
    scanf("%d",&iValue1);

    printf("Enter the Ending point :\n");
    scanf("%d",&iValue2);

    Range(p , iSize, iValue1 , iValue2);

    free(p);

    return EXIT_SUCCESS;
}