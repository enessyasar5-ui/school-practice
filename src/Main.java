import week2derstekrar.student;

public class Main {
    public static void main(String[] args) {
        student enes = new student("Enes", 3.15);
        System.out.println(enes);
        System.out.println("Remaining AKTS after 24 credits: " + enes.remainingAkts(24));
    }
}
