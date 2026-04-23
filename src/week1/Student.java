package week1;

class Student {

    static int GraduationECTS= 240; // Class attribute

    // Object attribute
    int id;  // attribute, member, field
    String name;
    double gpa;


    // constructor
    Student()
    {

    }

    Student(int id, String name, double gpa)
    {
        this.id = id;
        this.name = name;
        this.gpa = gpa;

    }

    public String toString()
    {
        return "[" + id +"]" + "  " + name + "  (" + gpa+")";
    }

    void printName()
    {
        System.out.println(name);
    }

    boolean isEqual(Student other)
    {
        return id == other.id && name.equals(other.name) && gpa ==other.gpa;
    }

    public static void main(String args[]) {

        int x= 4;

        System.out.println("x:" +  x);

                                    // week1.Student is a class
        Student s1 = new Student(); // s is a week1.Student object

        s1.name = "Ali";
        Student.GraduationECTS = 180;
        s1.id = 1;
        s1.gpa = 3.45;

        Student s2 = new Student();
        s2.name = "Ayşe";
        s2.id = 2;
        s2.gpa = 3.0;


        Student s3 = new Student(4,"Ahmet", 2.13);

        Student s4 = s1;

        s4.name ="Deniz";

        System.out.println(s1);
        System.out.println(s4);

        s1.printName();

        //System.out.println(s3);


        Student sA = new Student(1,"Ali",1.45);
        Student sB = new Student(1,"Ali",1.45);

        if (sA == sB)
            System.out.println("They are equal");
        else System.out.println("They are NOT equal");


        if (sA.isEqual(sB)  )
            System.out.println("Their content are equal");
        else System.out.println("Their content are NOT equal");



        String st = "A4";

        System.out.println(st);

        st = 1 + 3 + "A";

    }


}
