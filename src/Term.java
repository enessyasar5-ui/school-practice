public class Term {
    double coeff;
    int power;

    public Term(double coeff, int power) {
        this.coeff = coeff;
        this.power = power;
    }

    public String toString() {
        String st = " ";
        if (coeff == 0) {
            return st;
        }
        if (coeff == 1) {
            return "x^" + power;
        }
        if (coeff < 0) {
            return st += "-";
        }
        if (power == 1) {
            return st += coeff + "x";
        }
        if (power == 0) {
            return st += coeff;
        } else {
            st += "x^";
            return coeff + st + power;
        }
    }

    public boolean addd(Term other) {
        if (power == other.power) {
            coeff += other.coeff;

        }
        return power == other.power;
    }
    public void derivative(Term term){
        if(power==0){
            term.toString();
        }
        if (power==1){
            term.power=0;
            term.toString();
        }
        if (power==-1){
            term.coeff*=-1;
            term.toString();
        }
        if(power<-1 || power>1){
            term.coeff*= term.power;
            term.power--;
            term.toString();
        }
    }
}
