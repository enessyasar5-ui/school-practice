public class Cart {
    public static int Max=10;
    Item[] arr= new Item[Max];
    int Start;
    public boolean control(Item newItem) {
        if (Start >= Max) {
            System.out.println("sepet_dolu");
            return false;
        }
        else {
            for (int i = 0; i < Start; i++) {
                if (newItem.isSame(arr[i])) {
                    System.out.println("aynı urun ındırımı uygulandı");
                    arr[i].Dis(0.10);
                    return true;
                }
            }
            return true;
        }
    }
    public void add(Item newItem) {

        if (control(newItem)) {
            arr[Start] = newItem;
            Start++;

            System.out.println("urun eklendi");
        }
    }



}
