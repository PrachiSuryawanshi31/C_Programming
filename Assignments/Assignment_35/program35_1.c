/*1.write a recursive program which accept string from user and count white spaces.

Input: HE llo WOr ID
Output: 3
*/

#include<stdio.h>
#include<stdlib.h>

int WhiteSpace(char *str)
{
    int iCount = 0;

    while(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount++;
        }
        str++;
    }

    return iCount;
}

int WhiteSpaceR(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount++;
        }
        str++;
        WhiteSpaceR(str);
    }

    return iCount;
}

int main()
{
    char Arr[100];
    int iRet = 0;

    printf("Enter String : \n");
    scanf("%[^'\n']s",Arr);

    iRet = WhiteSpaceR(Arr);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}
