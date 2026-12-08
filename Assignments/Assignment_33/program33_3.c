/*3. Write recursive program which display below pattern

Input:  5
Output  5   4   3   2   1
*/

#include<stdio.h>
#include<stdlib.h>

void DisplayI(int iNo)
{
    int iCnt = 0;

    iCnt = iNo;
    while(iCnt > 0)
    {
        printf("%d \t",iCnt);
        iCnt--;
    }
}

void DisplayR(int iNo)
{
    //static int iCnt = iNo;   //error: initializer element is not const

    if(iNo > 0)
    {
        printf("%d \t",iNo);
        iNo--;

        DisplayR(iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number :\n");
    scanf("%d",&iValue);

    //DisplayI(iValue);

    DisplayR(iValue);

    return EXIT_SUCCESS;
}