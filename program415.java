import java.util.*;


class program415
{
    public static void main(String A[]) 
    {
        LinkedList <Integer> aobj = new LinkedList <Integer>();

        aobj.add(11);
        aobj.add(21);
        aobj.add(31);
        aobj.add(41);
        aobj.add(61);
        aobj.add(71);

        Iterator iobj = aobj.iterator();

        while(iobj.hasNext())
        {
            System.out.println(iobj.next());
        }
    }
}

