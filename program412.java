import java.util.*;


class program412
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

        for(int iCntr = 0; iCntr < aobj.size() ; iCntr++)
        {
            System.out.println(aobj.get(iCntr));
        }
        
    }
}

