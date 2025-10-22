public class ControlStP1 {
    public static void main(String[] args) throws java.io.IOException {
        
        double t = Math.random();
        double random = 97 + ((122 - 97) * t + 1);
        int ran = (int) random;
        System.out.println((char) ran);
        while (true) {
            char choice = (char) System.in.read();
            // System.in.skip(3); // Skipping 3 bytes
            int givenchar = (int) choice;
            if (givenchar == ran) {
                System.out.println("The Guess is correct!");
                break;
            } else if (givenchar > ran)
                System.out.println("The Guess is incorrect and your input is greater than the random character!");
            else if (givenchar < ran)
                System.out.println("The Guess is incorrect and your input is less than the random character!");
        }
    }
}
