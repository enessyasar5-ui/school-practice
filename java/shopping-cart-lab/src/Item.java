
public class Item {
    String name;
    double price;
    public Item(String name, double price){
        this.name=name;
        this.price=price;
    }
    public Item(Item diff){
        this.name =diff.name;
        this.price =diff.price;
    }
   public boolean isSame(Item diff2){
        return this.name.equals(diff2.name) && this.price==diff2.price;
    }
    public double Dis(double rate){
        return price*=(1-rate);
    }
    public String toString() {
        return "urun adi: " + name + " || urun fiyati: " + price;
    }

}
