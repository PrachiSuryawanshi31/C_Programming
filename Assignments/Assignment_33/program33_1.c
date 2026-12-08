/*1. Write a recursive program which display bleow pattern.
Input: 5
Output: *   *   *   *   *   
*/

#include<stdio.h>
#include<stdlib.h>

void DisplayI(int iNo)
{
    int iCnt = 0;

    iCnt = 1;

    while(iCnt <= iNo)
    {
        printf("* \t");
        iCnt++;
    }
}

void DisplayR(int iNo)
{
    static int iCnt = 1;

    if(iCnt <= iNo)
    {
        printf("* \t");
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
