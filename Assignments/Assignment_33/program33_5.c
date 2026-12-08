/*5. Write recursive program which display below pattern

Input:  6
Output  a   b   c   d   e   f
*/

#include<stdio.h>
#include<stdlib.h>

void DisplayI(int iNo)
{
    int iCnt = 0;
    iCnt = 1;

    char ch = 'a';

    while(iCnt <= iNo)
    {
        printf("%c \t",ch);
        iCnt++;
        ch++;
    }
}

void DisplayR(int iNo)
{
    static int iCnt = 1;

    static char ch = 'a';

    if(iCnt <= iNo)
    {
        printf("%c \t",ch);
        iCnt++;
        ch++;

        DisplayR(iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number : \n");
    scanf("%d",&iValue);

    //DisplayI(iValue);

    DisplayR(iValue);

    return EXIT_SUCCESS;
}
