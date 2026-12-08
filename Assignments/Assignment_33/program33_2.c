/*1. Write a recursive program which display bleow pattern.
Input: 5
Output: 1   2   3   4   5   
*/

#include<stdio.h>
#include<stdlib.h>

void DisplayI(int iNo)
{
    int iCnt = 0;

    iCnt = 1;

    while(iCnt <= iNo)
    {
        printf("%d \t",iCnt);
        iCnt++;
    }
}

void DisplayR(int iNo)
{
    static int iCnt = 1;

    if(iCnt <= iNo)
    {
        printf("%d \t",iCnt);
        iCnt++;

        DisplayR(iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number:");
    scanf("%d",&iValue);

    //DisplayI(iValue);

    DisplayR(iValue);

    return EXIT_SUCCESS;
}
