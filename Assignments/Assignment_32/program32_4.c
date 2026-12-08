/*4.Write a recursive program which display below pattern.

Output: A   B   C   D   E   F
*/

#include<stdio.h>
#include<stdlib.h>

void DisplayI()
{
    char ch = '\0';

    ch = 'A';

    while(ch <= 'F')
    {
        printf("%c \t",ch);
        ch++;
    }
}

void DisplayR()
{
    static char ch = 'A';

    if(ch <= 'F')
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