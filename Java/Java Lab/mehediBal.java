interface func {
    void meth();
}

interface function {
    void meth(int i);
}

interface funcR {
    int meth(int i);
}

public class mehediBal {
    public static void main(String[] args) {

        func fn = new func() {
            public void meth() {
                System.out.println("this is in void meth() ");
            }
        };

        func f = () -> {
            System.out.println("this is meth()");
        };

        // func ff = () -> System.out.println("this is meth() in ff");

        function fff = i -> System.out.println("this is meth() in fff i=" + i);

        funcR fr = i -> {
            System.out.println("in return funcR");
            return i;
        };

        funcR frr = i ->  i;
        
        fn.meth();
    }

}
