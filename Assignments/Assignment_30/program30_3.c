/*3. Accept N number from user and accept one another number as No , return index of last occurrence of that No.

Input: N : 6
       No : 66
        Elements : 85   66  3   66  93  88 

Output: 3

Input: N : 6
        No : 93
        Elements : 85   66  3  66  93  88

Output: 4
*/

#include<stdio.h>
#include<stdlib.h>

int LastOcc(int Arr[], int iLength , int iNo)
{
    int iCnt = 0, iFirstOcc = 0, ilastOcc = 0 , iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            iFirstOcc = iCnt;
            ilastOcc = iFirstOcc;
            iCount++;
        }
    }  
    
    if(iCount > 0)
    {
        return ilastOcc;
    }

    else
    {
        return -1;
    }
}

int main()
{
    int iSize = 0, iCnt = 0, iValue = 0, iRet = 0;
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

    printf("Enter the number that you want to search \n");
    scanf("%d",&iValue);

    iRet = LastOcc(p , iSize, iValue);

    if(iRet == -1)
    {
        printf("There is no such number");
    }

    else
    {
        printf("Last occurrence of number is %d",iRet);
    }

    free(p);

    return EXIT_SUCCESS;
}