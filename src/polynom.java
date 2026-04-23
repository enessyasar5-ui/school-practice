import java.util.ArrayList;
public class polynom {
    public ArrayList<Term> terms = new ArrayList<>();

    public void add(Term term) {
        boolean addcontrol = false;
        for (int i = 0; i < terms.size(); i++) {

            if (terms.get(i).addd(term)) {
                addcontrol = true;
                break;
            }
        }
        if (!addcontrol) {
            terms.add(term);
        }
    }


    public String toString() {
        String a = " ";
        for (int i = 0; i < terms.size(); i++) {
            if (terms.get(i).coeff > -1) {
                a += "+" + terms.get(i);
            } else {
                a += terms.get(i);
            }

        }
        return a;
    }

    public void derivativev() {
        for (int i = 0; i < terms.size(); i++) {
          terms.get(i).derivative(terms.get(i));
        }
    }
}
