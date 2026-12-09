/*2.Write a recursive program which accept number from user and return summation of it digits

input: 879
output: 24

*/

#include<stdio.h>
#include<stdlib.h>

int SumI(int iNo)
{
    int iDigit = 0;
    int iSum = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iSum = iSum + iDigit;
        iNo = iNo /10;
    }

    return iSum;
}

int  SumR(int iNo)
{
    static int iDigit = 0;
    static int iSum = 0;

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iSum = iSum + iDigit;
        iNo = iNo / 10;

        SumR(iNo);
    }
    return iSum;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter Number : \n");
    scanf("%d",&iValue);

   // iRet = SumI(iValue);

    iRet = SumR(iValue);
    printf("Summation is : %d \n",iRet);

    return EXIT_SUCCESS;
}