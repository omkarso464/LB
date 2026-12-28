import java.util.Scanner;

class program345
{
    public static int Summation(int Arr[])
    {
        int iCntr = 0, iSum = 0;


        for(iCntr = 0; iCntr < Arr.length ; iCntr++)
        {
            iSum = iSum +Arr[iCntr];
        }
        return iSum;
    }
    public static void main(String A[]) 
    {

        int iCntr = 0, iSize = 0, iRet = 0;
        int ptr[] = null;
        Scanner scanner = null;
        
        
        scanner = new Scanner(System.in);

        System.out.println("Enter the Numnber of elements :");
        iSize = scanner.nextInt();

        //Step 1 : Allocate the memory 
        ptr = new int[iSize];


        //Step 2: Use the memory 
        System.out.println("Enter the elements :");
        for(iCntr = 0; iCntr < ptr.length; iCntr++)      
        {
            ptr[iCntr] = scanner.nextInt();
        }

        System.out.println("Elements of the array are :");
        for(iCntr = 0; iCntr < ptr.length; iCntr++)      
        {
            System.out.println(ptr[iCntr]);
        }

        iRet = Summation(ptr);
        System.out.println("Addition is :" + iRet);

        
        //Step 3 : Dealocate the memory
        scanner = null;
        ptr = null;

        System.gc();    //Garbage Collector
    }
}