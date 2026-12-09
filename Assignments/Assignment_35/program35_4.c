/*4. Write a recusive program which accept number fro user and return smalls digit

Input : 87983

Output : 3
*/
/*2. Write a recursive program which accept number from user and return largest digit

Input: 87983
ouput: 9
*/

#include<Stdio.h>
#include<stdlib.h>

int MinI(int iNo)
{
    int iDigit = 0 ,iMin = 9;

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit < iMin)
        {
            iMin = iDigit;
        }

        iNo = iNo / 10;
    }

    return iMin;
}

int MinR(int iNo)
{
    static int iDigit = 0 ,iMin = 9;

    if(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit < iMin)
        {
            iMin = iDigit;
        }

        iNo = iNo / 10;
        MinR(iNo);
    }

    return iMin;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter Number: \n");
    scanf("%d",&iValue);
    
    //iRet = MinI(iValue);
    
    iRet = MinR(iValue);

    printf("%d ",iRet);

    return EXIT_SUCCESS;
}