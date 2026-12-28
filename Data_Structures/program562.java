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
    {}
    public void InsertLast(int iNo)
    {}
    public void InsertAtPos(int iNo,int iPos)
    {}
    public void Deletefirst(int iNo)
    {}
    public void DeleteLast(int iNo)
    {}
    public void DeleteAtPos(int iNo,int iPos)
    {}
    public void Display()
    {}
    public int Count()
    {
        return this.iCount;
    }

}

class program562
{
    public static void main(String A[])
    {
        SinglyLL obj = new SinglyLL();
    }
}