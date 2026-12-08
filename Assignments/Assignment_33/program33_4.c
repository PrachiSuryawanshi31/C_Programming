/*4. Write recursive program which display below pattern

Input:  6
Output  A   B   C   D   E   F
*/

#include<stdio.h>
#include<stdlib.h>

void DisplayI(int iNo)
{
    int iCnt = 0;
    iCnt = 1;
    
    char ch = 'A';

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
    static char ch = 'A';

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

    printf("Enter Number: \n");
    scanf("%d",&iValue);

    //DisplayI(iValue);

    //printf("\n");

    DisplayR(iValue);

    return EXIT_SUCCESS;
}
