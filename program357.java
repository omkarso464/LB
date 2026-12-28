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
            Arr[iCntr] = scanner.nextInt();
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

    public int Summation()
    {

        int iCntr = 0, iSum = 0;

        for(iCntr = 0 ; iCntr < Arr.length ; iCntr++)
        {
            iSum = iSum + Arr[iCntr];
        }

        return iSum;

    }

    public float Average()
    {

        int iCntr = 0, iSum = 0;

        for(iCntr = 0 ; iCntr < Arr.length ; iCntr++)
        {
            iSum = iSum + Arr[iCntr];
        }

        return ((float)iSum/(float)Arr.length);

    }
}

class program357 
{
    public static void main(String A[]) 
    {
        int iRet = 0 ;
        float fRet = 0.0f;

        Number nobj1 = new Number(iSize: 5);

        nobj1.Accept();
        nobj1.Display();

        iRet = nobj1.Summation();
        System.out.println("addition is : " + iRet);

        fRet = nobj1.Average();
        System.out.println("average is : " + fRet);

        nobj1 = null;
        System.gc();
    }
}
