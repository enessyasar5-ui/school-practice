import java.util.Arrays;

public class Main {
    public static void main(String[] args) {
        Item s1 = new Item("kokina", 3000);
        Item s2 = new Item("ahmet", 10);
        Item s3 = new Item(s1);
        Cart cart = new Cart();

        cart.add(s1);
        cart.add(s2);
        cart.add(s3);

        System.out.println(Arrays.toString(Arrays.copyOf(cart.arr, cart.Start)));
    }
}
