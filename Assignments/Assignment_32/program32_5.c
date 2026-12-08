/*5.Write a recursive program which display below pattern.

Output: a   b   c   d   e   f
*/

#include<stdio.h>
#include<stdlib.h>

void DisplayI()
{
    char ch = '\0';

    ch = 'a';

    while(ch <= 'f')
    {
        printf("%c \t",ch);
        ch++;
    }
}

void DisplayR()
{
    static char ch = 'a';

    if(ch <= 'f')
    {
        printf("%c \t",ch);
        ch++;

        DisplayR();
    }
}

int main()
{
    //DisplayI();

    DisplayR();

    return EXIT_SUCCESS;
}
