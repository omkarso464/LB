import java.util.Scanner;

class program342
{
    public static void main(String A[]) 
    {
        // int Arr[5] = {0}; //Not Allowed
        int Arr[] = new int[5];

        int iCntr = 0;

        Scanner scanner = new Scanner(System.in);

        System.out.println("Enter the elements :");
        for(iCntr = 0; iCntr < Arr.length; iCntr++)      
        {
            Arr[iCntr] = scanner.nextInt();
        }

        System.out.println("Elements of the array are :");
        for(iCntr = 0; iCntr < Arr.length; iCntr++)      
        {
            System.out.println(Arr[iCntr]);
        }
    }
}