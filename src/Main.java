public class Main {
    public static void main(String[] args) {
        Term[] arr = new Term[3];
        arr[0] = new Term(2, 3);
        arr[1] = new Term(3, 3);
        arr[2] = new Term(0, 2);

        polynom p2 = new polynom();
        p2.add(arr[0]);
        p2.add(arr[1]);
        p2.add(new Term(3, 5));

        System.out.println("Polynomial: " + p2);
        System.out.println("Derivative: " + p2.derivativev());
    }
}
