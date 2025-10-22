public class stringArray {
    public static void main(String[] args) throws java.io.IOException {
        char n;
        int i = 0;
        // while (true) {
            String s="";
            while (true) {

                n = (char) System.in.read();
                if (n == ' ' || n == '\n') {
                    break;
                }
                s+=n;
            //    n= s.charAt(i);

            }
            System.out.println(s);
            // String ss = "fa";
            // if (stringCompare(s, ss)) {
            //     break;
            }
        // }

    }

