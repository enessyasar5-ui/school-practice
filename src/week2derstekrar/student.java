package week2derstekrar;

public class student {

    static long numara = 24070006028L;
    double agno;
    String isim;

    public student() {
        this("Unknown", 0.0);
    }

    public student(String isim, double agno) {
        this.isim = isim;
        this.agno = agno;
    }

    public int remainingAkts(int total) {
        if (total <= 31) {
            return 31 - total;
        }
        return total;
    }

    @Override
    public String toString() {
        return "student{isim='" + isim + "', agno=" + agno + ", numara=" + numara + "}";
    }
}
