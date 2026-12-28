import java.util.*;


class program413
{
    public static void main(String A[]) 
    {
        ArrayList <Integer> aobj = new ArrayList<Integer>(10);

        aobj.add(11);
        aobj.add(21);
        aobj.add(31);
        aobj.add(41);
        aobj.add(61);
        aobj.add(71);

        int iSum = 0;

        for(int iCntr = 0; iCntr < aobj.size() ; iCntr++)
        {
            System.out.println(aobj.get(iCntr));
            
            iSum = iSum + aobj.get(iCntr); 
        }
        System.out.println("Sum of list is elements are " + iSum);

        aobj.clear();

        System.out.println(aobj);
        
    }
}

