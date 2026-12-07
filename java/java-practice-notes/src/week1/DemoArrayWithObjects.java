package week1;

import java.util.Arrays;

class DemoArrayWithObjects
{
    static void main() {

        Student arr[] = new Student[3];

        arr[0] = new Student(1, "Ali", 3.4);

        arr[1] = new Student(2, "Ayşe", 2.6);

        arr[2] = new Student(3, "Can", 1.89);


        System.out.println(Arrays.toString(arr));
    }
}
