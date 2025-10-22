import javax.management.RuntimeErrorException;

public class Finally1 {
    static void a() {
        int a = 0;
        if (a == 0)
            return;
        // je try er under a funally ace,,,oi try execute na hole finally kaj korbe na
        try {
            System.out.println("Inside a()");
            throw new RuntimeException("Demo01");
        } finally {
            System.out.println("a() finally");
            try {
                throw new NullPointerException();
            } catch (NullPointerException e) {
                System.out.println("NULL");
            } // try thakle catch thakte hbe...
              // keo throw korle kao k na kao k catch kortei hbe
        }
    }

    static void b() {
        try {
            System.out.println("Inside b()");
            return;                               //ai return k keo patta dibe na
        } finally {
            System.out.println("b() finally");
        }
    }

    static void c() {
        try {
            System.out.println("Inside c()");
        } finally {
            System.out.println("c() finally");
        }
    }

    static void d() {
        try {
            System.out.println("Inside d()");
            throw new RuntimeException("Demo01");
        } catch (RuntimeException r) {
                System.out.println("receive RuntimeException");
            throw r;
        } 
        // catch(Exception r){
        //     System.out.println("this is 2nd catch");
        // }
        finally {
            System.out.println("d() finally");
        }
    }

    public static void main(String[] args) {
        // try {
        //     a();
        // } catch (Exception e) {
        //     System.out.println("Main Catch");
        // }
        // b();
        // c();
        d();
    }
}