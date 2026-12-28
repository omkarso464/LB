class node
{
    public int data;
    public node next;
    public node prev;

    public node(int no)
    {
        data = no;
        next = null;
        prev = null;
    }
}

class DoublyCL
{
    public node first;
    public int iCount;

    public DoublyCL()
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
            first.next = first;
            first.prev = first;
        }
        else
        {
            node last = first.prev;
            newn.next = first;
            newn.prev = last;
            last.next = newn;
            first.prev = newn;
            first = newn;
        }

        iCount++;
    }

    public void InsertLast(int iNo)
    {
        node newn = new node(iNo);

        if(first == null)
        {
            first = newn;
            first.next = first;
            first.prev = first;
        }
        else
        {
            node last = first.prev;
            newn.next = first;
            newn.prev = last;
            last.next = newn;
            first.prev = newn;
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
            node last = first.prev;
            first = first.next;
            first.prev = last;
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
            node last = first.prev;
            node newLast = last.prev;
            newLast.next = first;
            first.prev = newLast;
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
            System.out.print("| "+temp.data+" | <=> ");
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
            newn.prev = temp;
            temp.next.prev = newn;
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
            for(int i = 1; i < iPos; i++)
            {
                temp = temp.next;
            }

            temp.prev.next = temp.next;
            temp.next.prev = temp.prev;
            iCount--;
        }
    }
}

public class program568
{
    public static void main(String A[])
    {
        DoublyCL obj = new DoublyCL();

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
