class node
{
    public int data;
    public node next;

    public node(int no)
    {
        data = no;
        next = null;
    }
}

class SinglyCL
{
    public node first;
    public int iCount;

    public SinglyCL()
    {
        first = null;
        iCount = 0;
    }

    public void Insertfirst(int iNo)
    {
        node newn = new node(iNo);

        if(first == null)
        {
            first = newn;
            newn.next = first;
        }
        else
        {
            node last = first;
            while(last.next != first)
            {
                last = last.next;
            }

            newn.next = first;
            first = newn;
            last.next = first;
        }

        iCount++;
    }

    public void InsertLast(int iNo)
    {
        node newn = new node(iNo);

        if(first == null)
        {
            first = newn;
            newn.next = first;
        }
        else
        {
            node last = first;
            while(last.next != first)
            {
                last = last.next;
            }

            last.next = newn;
            newn.next = first;
        }

        iCount++;
    }

    public void Deletefirst()
    {
        if(first == null)
        {
            return;
        }
        else if(iCount == 1)
        {
            first = null;
        }
        else
        {
            node last = first;
            while(last.next != first)
            {
                last = last.next;
            }

            first = first.next;
            last.next = first;
        }

        iCount--;
    }

    public void DeleteLast()
    {
        if(first == null)
        {
            return;
        }
        else if(iCount == 1)
        {
            first = null;
        }
        else
        {
            node temp = first;
            while(temp.next.next != first)
            {
                temp = temp.next;
            }

            temp.next = first;
        }

        iCount--;
    }

    public void Display()
    {
        if(first == null)
        {
            System.out.println("null");
            return;
        }

        node temp = first;
        for(int i = 0; i < iCount; i++)
        {
            System.out.print("| "+temp.data+" | -> ");
            temp = temp.next;
        }

        System.out.println("first");
    }

    public int Count()
    {
        return iCount;
    }

    public void InsertAtPos(int iNo, int iPos)
    {
        if(iPos < 1 || iPos > iCount + 1)
        {
            System.out.println("Invalid Position");
            return;
        }

        if(iPos == 1)
        {
            Insertfirst(iNo);
        }
        else if(iPos == iCount + 1)
        {
            InsertLast(iNo);
        }
        else
        {
            node temp = first;
            for(int i = 1; i < iPos - 1; i++)
            {
                temp = temp.next;
            }

            node newn = new node(iNo);
            newn.next = temp.next;
            temp.next = newn;
            iCount++;
        }
    }

    public void DeleteAtPos(int iPos)
    {
        if(iPos < 1 || iPos > iCount)
        {
            System.out.println("Invalid Position");
            return;
        }

        if(iPos == 1)
        {
            Deletefirst();
        }
        else if(iPos == iCount)
        {
            DeleteLast();
        }
        else
        {
            node temp = first;
            for(int i = 1; i < iPos - 1; i++)
            {
                temp = temp.next;
            }

            temp.next = temp.next.next;
            iCount--;
        }
    }
}

public class program566
{
    public static void main(String A[])
    {
        SinglyCL obj = new SinglyCL();

        obj.Insertfirst(21);
        obj.Insertfirst(11);
        obj.InsertLast(31);
        obj.Display();
        System.out.println("Number of Nodes are :" + obj.Count());

        obj.InsertAtPos(26, 3);
        obj.Display();
        obj.DeleteAtPos(2);
        obj.Display();
        obj.Deletefirst();
        obj.DeleteLast();
        obj.Display();
        System.out.println("Number of Nodes are :" + obj.Count());
    }
}
