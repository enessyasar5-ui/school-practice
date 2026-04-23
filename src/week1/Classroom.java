package week1;

import java.util.Arrays;

class Classroom {

    Student[] students;
    String name;

    Classroom(String name ,Student[] students)
    {
        this.name = name;
        this.students = students;
    }


    public String toString() {
        return "Class: "+ name + "\n"+ Arrays.toString(students);
    }

    double averageGPA()
    {
        if (students.length==0)
            return 0;

        double gpa = 0;

        for (int i = 0; i < students.length; i++) {
            gpa += students[i].gpa;
        }

        return gpa/students.length;
    }

    int studentCount()
    {
        return students.length;
    }

    static void main() {
        Student[] sArr= new Student[4];
        sArr[0] = new Student(1,"Ali",3);
        sArr[1] = new Student(2,"Can",2.45);
        sArr[2] = new Student(3,"Sevgi",3.2);
        sArr[3] = new Student(4,"Ayşe",1.8);


        Classroom classroom = new Classroom("4-A",sArr);

        System.out.println(classroom);
        System.out.println(classroom.averageGPA());
    }
}
