class node
{
    public int data;
    public node next;

    //Constructor
    public node(int no)
    {
        this.data = no;
        this.next = null;
    }
}

class SinglyLL
{
    public node first;
    public int iCount;

    //Constructor
    public SinglyLL()
    {
        System.out.println("Object created succesfully");

        this.first = null;
        this.iCount = 0;
    }

    public void Insertfirst(int iNo)
    {
        node newn = null;

        newn = new node(iNo);

        if(first == null)
        {
            first = newn;
        }
        else
        {
            newn.next = first;
            first = newn;
        }

        iCount++;
    }
    public void InsertLast(int iNo)
    {
        node newn = null;

        newn = new node(iNo);

        if(first == null)
        {
            first = newn;
        }
        else
        {
            
        }

        iCount++;
    }
    public void InsertAtPos(int iNo,int iPos)
    {}
    public void Deletefirst(int iNo)
    {}
    public void DeleteLast(int iNo)
    {}
    public void DeleteAtPos(int iNo,int iPos)
    {}
    public void Display()
    {
        node temp = null;

        temp = first;

        while(temp != null)
        {
            System.out.print("| "+temp.data+" | -> ");
            temp = temp.next;
        }
        
        System.out.println("null");
    }
    public int Count()
    {
        return this.iCount;
    }

}

class program564
{
    public static void main(String A[])
    {
        int iRet = 0;

        SinglyLL obj = new SinglyLL();

        obj.Insertfirst(51);
        obj.Insertfirst(21);
        obj.Insertfirst(11);

        obj.Display();

        iRet = obj.Count();
        System.out.println("Number of Nodes are :" + iRet);

        obj.InsertLast(101);
        obj.InsertLast(111);
        obj.InsertLast(121);

        obj.Display();

        iRet = obj.Count();
        System.out.println("Number of Nodes are :" + iRet);
    }
}