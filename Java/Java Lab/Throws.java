public class Throws {
    static void m() throws IllegalAccessException {
        // throws use korle nested exception handle kora jabe
        // static void m() {

        try {
            throw new IllegalAccessException();
        } catch (IllegalAccessException i) {
            System.out.println("M catch IAE");
            throw i;// print both exception... m catch and main catch ,,,
            // unchecked exception
        }
        // throw new NullPointerException(); //unchecked exception thakle t...
        // throw new IllegalAccessException(); // checked exception
    }

    // ArithmeticException ta unchecked exception,,,tai nested exception use kora
    // jay
    // public static void main(String[] args) throws IllegalAccessException {
    public static void main(String[] args) throws IllegalAccessException {
        try {
            m();
        } catch (IllegalAccessException i) {
            System.out.println("Main Catch IAE");
        }
    }
}
