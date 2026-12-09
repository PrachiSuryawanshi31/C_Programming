/*3. Write a recursive program which accept string from user and count number of small characters.

Input : HElloWoriD
Output: 5
*/

#include<stdio.h>
#include<stdlib.h>

int SmallI(char *str)
{
    int iCount = 0;

    while(*str != '\0')
    {
        if((*str >= 'a') && (*str <= 'z'))
        {
            iCount++;
        }
        str++;
    }

    return iCount;
}

int SmallR(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if((*str >= 'a') && (*str <= 'z'))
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

    //iRet = SmallI(Arr);
    
    iRet = SmallR(Arr);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}
