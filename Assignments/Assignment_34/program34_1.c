/*1.Write a recursive program which accept number from user and display below patern.

input: 5
output: 5   *   4   *   3   *   2   *   1   *
*/

#include<stdio.h>
#include<stdlib.h>

void DisplayI(int iNo)
{
    int iCnt = 0;

    iCnt = 1;
    while(iCnt <= iNo)
    {
        printf("%d  * \t",iCnt);
        iCnt++;
    }
}

void DisplayR(int iNo)
{
    static int iCnt = 1;

    if(iCnt <= iNo)
    {
        printf("%d  * \t",iCnt);
        iCnt++;

        DisplayR(iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter Number: \n");
    scanf("%d",&iValue);

    //DisplayI(iValue);

    //printf(" \n ");

    DisplayR(iValue);

    return EXIT_SUCCESS;
}