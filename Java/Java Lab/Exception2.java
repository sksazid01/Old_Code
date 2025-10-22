// import java.util.Random;

// class HandleError {
//     public static void main(String[] args) {
//         int a = 0, b = 0, c = 0;
//         Random r = new Random();
//         for (int i = 0; i < 5; i++) {
//             try {
//                 b = r.nextInt();
//                 c = r.nextInt();
//                 System.out.println(b+" "+c);
//                 a = 12345 / (b / c);
//             } catch (ArithmeticException e) {
//                 // System.out.println("Division by zero.");
//                 // a = 0; // set a to zero and continue
//                 System.out.println(e);
//             }
//             System.out.println("a: " + a);
//         }
//     }
// }

// class SuperSubCatch {
//     public static void main(String[] args) {
//         try {
//             int a = 0;
//             int b = 42 / a;
//         } 
//         // catch (Exception e) {
//         //     System.out.println("Generic Exception catch.");
//         // } 
//        catch (ArithmeticException e) { // ERROR unreachable
//            System.out.println("This is never reached.");
//        }
//     }
// }

// class MethNestTry {
//     static void nesttry(int a) {
//         try {
//             if (a == 1)
//                 a = a / (a - a); // division by zero
//             if (a == 2) {
//                 int[] c = { 1 };
//                 c[42] = 99;
//             }
//         } catch (ArrayIndexOutOfBoundsException e) {
//             System.out.println("Array index out-of-bounds:" + e);
//         }
//     }

//     public static void main(String[] args) {

//         try {
//             int a = args.length;
//             int b = 42 / a;
//             System.out.println("a = " + a);
//             nesttry(a);
//         } catch (ArithmeticException e) {
//             System.out.println("Divide by 0: " + e);
//         }

//     }
// }

// class ThrowDemo {
//     static void demoproc() {
//         try {
//             throw new NullPointerException("demo");
//         } catch (NullPointerException e) {
//             System.out.println("Caught inside demoproc.");
//             throw e;
//         }
//         // rethrow the exception
//     }

//     public static void main(String[] args) {
//         // try {
//             demoproc();
//         // } 
//         // catch (NullPointerException e) {
//         //     System.out.println("Recaught: " + e);
//         // }
//     }
// }

class ThrowsDemo {

    static void throwOne() throws IllegalAccessException {
        System.out.println("Inside throwOne.");
        throw new IllegalAccessException("demo");
    }

    public static void main(String[] args)throws IllegalAccessException  {
        throwOne();
        System.out.println("jkhbnhjgbhg");
    }
}
