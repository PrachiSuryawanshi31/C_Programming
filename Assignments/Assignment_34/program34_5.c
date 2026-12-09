/*5. Write a recursive program which accept number from user and return its product of digits.

Input: 523
Output: 30
*/

#include<stdio.h>
#include<stdlib.h>

int MultI(int iNo)
{
    int iMult = 1 , iDigit = 0;


    while(iCnt <= iNo)
    {
        iDigit = iNo % 10;
        iMult = iMult * iDigit;
        iNo = iNo / 10;
    }

    return iMult;
}

int MultR(int iNo)
{
    static int iDigit = 1, iMult = 1;

    if(iCnt <= iNo)
    {
        iDigit = iNo % 10;
        iMult = iMult * iDigit;
        iNo = iNo / 10;

        MultR(iNo);
    }

    return iMult;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: \n");
    scanf("%d",&iValue);

    //iRet = MultI(iValue);
    iRet = MultR(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}