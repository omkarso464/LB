class Student
{
    public int Rno;
    public String Name;
    public float Marks;
    public String City;

    public Student(int A,String B, float C, String D)
    {
        this.Rno = A;
        this.Name = B;
        this.Marks = C;
        this.City = D;
    }

    @Override 
    public String toString()
    {
        return Rno + " | "+Name+" | "+Marks+" | "+City;
    }
}

class program419 {
    public static void main(String A[]) {
        
        Student  sobj1 = new Student(11,"Amit", 89.78F, "Pune");
        Student  sobj2 = new Student(12,"Pooja", 78.78F, "Mumbai");
        Student  sobj3 = new Student(13,"Rahul", 80.78F, "Satara");
        Student  sobj4 = new Student(14,"Kalpana", 90.78F, "Pune");


        System.out.println(sobj1);       //Implicit Call to toString
        System.out.println(sobj2);  
        System.out.println(sobj3);  
        System.out.println(sobj4);  

    }
}
