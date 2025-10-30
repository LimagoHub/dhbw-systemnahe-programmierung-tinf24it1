package tiere;

public class Schwein {

    private String name;
    private int gewicht;

    public Schwein(final String name) {
        this.name = name;
        setGewicht(10);
    }

    public String getName() {
        return name;
    }

    public void setName(final String name) {
        this.name = name;
    }

    public int getGewicht() {
        return gewicht;
    }

    private void setGewicht(final int gewicht) {
        if(gewicht < 10) throw new IllegalArgumentException("Häh?");
        this.gewicht = gewicht;
    }

    public void fuettern() {

        setGewicht(getGewicht() + 1);
    }
}
