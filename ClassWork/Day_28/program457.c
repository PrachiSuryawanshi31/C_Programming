#include<stdio.h>
#include<stdlib.h>

void Display()
{
    auto int iCnt = 0;          //Storage class --1.auto , 2.static

    printf("Jay Ganesh...%d\n",iCnt);
    iCnt++;

   Display();
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}