public class Cart {
    public static final int MAX = 10;

    Item[] arr = new Item[MAX];
    int Start;

    public boolean control(Item newItem) {
        if (Start >= MAX) {
            System.out.println("Sepet dolu.");
            return false;
        }
        for (int i = 0; i < Start; i++) {
            if (newItem.isSame(arr[i])) {
                System.out.println("Ayni urun bulundu, indirim uygulandi.");
                arr[i].Dis(0.10);
                return false;
            }
        }
        return true;
    }

    public void add(Item newItem) {
        if (control(newItem)) {
            arr[Start] = newItem;
            Start++;
            System.out.println("Urun eklendi.");
        }
    }
}
