import java.util.Scanner;

class program343
{
    public static void main(String A[]) 
    {

        int iCntr = 0, iSize = 0;
        int ptr[] = null;       //int *ptr = NULL;

        Scanner scanner = new Scanner(System.in);
        
        System.out.println("Enter the Numnber of elements :");
        iSize = scanner.nextInt();

        //ptr = (int *)malloc(sizeof(int) * iSize); -> c
        //ptr = new int[iSize]; -> c++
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

        //Step 3 : Dealocate the memory
    }
}