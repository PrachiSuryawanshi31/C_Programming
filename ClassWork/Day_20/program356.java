import java.util.Scanner;

class Number
{
    private int Arr[];
    
    public Number(int iSize)
    {
        Arr = new int[iSize];
    }
    
    public void Accept()
    {
        int iCnt = 0;
        Scanner scanner = new Scanner(System.in);

        System.out.println("Enter the Elements: ");

        for(iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            Arr[iCnt] = scanner.nextInt();
        }
    }

    public void Display()
    {
        int iCnt = 0;

        System.out.println("Elements of the array are: ");

        for(iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            System.out.println(Arr[iCnt]);
        }
    }


}

class program356
{
    public static void main(String A[])
    {
        //Step 1: Allocate the memory
        Number nobj1 = new Number(5);

        //Step 2: Use the memory
        nobj1.Accept();
        nobj1.Display();

        //Step 3: Deallocate the memory
        nobj1 = null;
        System.gc();
    }
}