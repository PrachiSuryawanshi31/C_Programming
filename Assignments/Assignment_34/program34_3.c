/*3. Write a recursive program which accept String from user and count number of characters.

Input : Hello

Output: 5
*/

#include<stdio.h>
#include<stdlib.h>

int StrlenXI(char *str)
{
    int iCount = 0;

    while(*str != '\0')
    {
        iCount++;
        str++;
    }

    return iCount;
}

int StrlenXR(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        iCount++;
        str++;

        StrlenXR(str);
    }

    return iCount;

}

int main()
{
    char Arr[100];
    int iRet = 0;

    printf("Enter a String: \n");
    scanf("%[^'\n']s",Arr);

    //iRet = StrlenXI(Arr);
    iRet = StrlenXR(Arr);

    printf("%d",iRet);

    return 0;
}