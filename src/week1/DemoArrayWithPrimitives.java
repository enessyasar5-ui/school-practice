package week1;

import java.util.Arrays;

class DemoArrayWithPrimitives {
    static void main() {

        int arr[] = new int[5];
        arr[0] = 2;
        arr[1] = 3;

        for (int i = 0; i < arr.length; i++) {
            System.out.print(arr[i]+ " ");
        }

        System.out.println();
        int arr2[] = new int[20];

        for (int i = 0; i < arr.length; i++) {
            arr2[i] = arr[i];
        }
        arr = arr2;

        System.out.println(Arrays.toString(arr));





    }
}
