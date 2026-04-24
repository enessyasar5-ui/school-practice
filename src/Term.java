public class Term {
    double coeff;
    int power;

    public Term(double coeff, int power) {
        this.coeff = coeff;
        this.power = power;
    }

    public boolean addd(Term other) {
        if (power == other.power) {
            coeff += other.coeff;
        }
        return power == other.power;
    }

    @Override
    public String toString() {
        if (coeff == 0) {
            return "";
        }
        String coeffText = formatNumber(coeff);
        if (power == 0) {
            return coeffText;
        }
        if (coeff == 1) {
            return power == 1 ? "x" : "x^" + power;
        }
        if (coeff == -1) {
            return power == 1 ? "-x" : "-x^" + power;
        }
        if (power == 1) {
            return coeffText + "x";
        }
        return coeffText + "x^" + power;
    }

    private String formatNumber(double value) {
        if (value == (long) value) {
            return Long.toString((long) value);
        }
        return Double.toString(value);
    }
}
