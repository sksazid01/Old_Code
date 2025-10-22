public class exceptionDemo {

    static void m(int d) {
        // int d=0;
        try {
            int a = 42 / d;
            int[] c = { 1 };
            c[3] = 234;
        } catch (ArithmeticException e) {
            System.out.println("catch m() ArithmeticException");
        }
        // it only can handle ArithmeticException,,not ArrayIndexOutOfBounds
    }

    public static void main(String[] args) {
        // int d=0;
        // int a=42/d;
        // int aa=42/0;// error in compaile time..bt practically not happend
        // error in main

        // m();
        // at exceptionDemo.m(exceptionDemo.java:4)
        // at exceptionDemo.main(exceptionDemo.java:13)

        // now handle this error


        // keo catch kort na parle,, program off hoye jabe
        
        try {
            m(args.length);
            try {
                m(args.length);
                int dd=5/0;
            } 
            catch (ArithmeticException e) { // unchecked exception,,tai nested use korte parbo
                System.out.println("catch m() ArithmeticException in nested try in main method");
            }
            // m(0);
        }
        // if we are not found type of exception.. then call super class exception
        // catch(Exception ar)
        catch (ArithmeticException ar) {
            // System.out.println(ar);
            System.out.println("D/0");
        }
         catch (ArrayIndexOutOfBoundsException ar) {
            System.out.println("Array index out of bounds");
        }
    }
}
