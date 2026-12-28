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
        Scanner scanner = new Scanner(System.in);
        int iCntr = 0;

        System.out.println("Enter the elements :");

        for(iCntr = 0 ; iCntr < Arr.length ; iCntr++)
        {
            Arr[iCnt] = scanner.nextInt();
        }
        
    }

    public void Display()
    {

        int iCntr = 0;

        System.out.println("Elements of the array are : ");

        for(iCntr = 0 ; iCntr < Arr.length ; iCntr++)
        {
            System.out.println(Arr[iCntr]);
        }

    }
}

class program356 
{
    public static void main(String A[]) 
    {
        number nobj1 = new Number(iSize: 5);

        nobj1.Accept();
        nobj1.Display();

        nobj1 = null;
        System.gc();
    }
}
