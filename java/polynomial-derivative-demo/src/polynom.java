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

    @Override
    public String toString() {
        StringBuilder builder = new StringBuilder();
        for (Term term : terms) {
            String text = term.toString();
            if (text.isEmpty()) {
                continue;
            }
            if (builder.length() > 0 && !text.startsWith("-")) {
                builder.append("+");
            }
            builder.append(text);
        }
        if (builder.length() == 0) {
            return "0";
        }
        return builder.toString();
    }

    public polynom derivativev() {
        polynom derivative = new polynom();
        for (Term current : terms) {
            if (current.coeff == 0 || current.power == 0) {
                continue;
            }
            derivative.add(new Term(current.coeff * current.power, current.power - 1));
        }
        return derivative;
    }
}
