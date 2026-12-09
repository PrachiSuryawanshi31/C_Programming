/*4.Write a recursive progpram which accept number from user and return its factorial.

Input: 5
output: 120
*/

#include<stdio.h>
#include<stdlib.h>

int FactI(int iNo)
{
    int iFact = 0, iCnt = 0 , iDigit = 0;

    iFact = 1;
    iCnt = 1;

    while(iCnt <= iNo)
    {
        iDigit = iNo % 10;
        iFact = iFact * iCnt;
        iNo = iNo / 10;
        iCnt++;
    }
}

int FactR(int iNo)
{
    static int iFact = 1 , iCnt = 1;

    if(iCnt <= iNo)
    {
        iFact = iFact * iCnt;
        iCnt++;

        FactR(iNo);
    }

    return iFact;

}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter Number: \n");
    scanf("%d",&iValue);

    //iRet = FactI(iValue);

    iRet = FactR(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}