public class overloadingtest {
    int tstt=9;

    void test() {
        System.out.println("\nT1 no argument.");
    }

    overloadingtest() {
        System.out.println("overloadingtest constractor");
    }

    // ! same name a alada return type hole kaj korbe na
    void test(int i) {
        System.out.println("int="+i);
    }

    void test(double i) {
        System.out.println("double ="+i);
    }

    void test(byte i) {
        System.out.println("byte ="+i);
    }

    void test(float i) {
        System.out.println("float "+i);
    }

    public static void main(String[] args) {
        overloadingtest ov = new overloadingtest();
        System.out.println("value of tstt = "+ov.tstt);
        byte b = 1;
        short sh = 2;
        long l = 3L;

        ov.test();
        ov.test(123);
        ov.test(b); // low data type theke high data type a gece...tai problem nai
        // ! type promotion hbe
        // ov.test(l) //ata integer a pass kora jabe na
        ov.test((short) l); // type casting korle pass kora jabe
        ov.test(1.33333);
        ov.test(1.3f);
        ov.test(1.3d);
        ov.test(sh);
        ov.test(l); // ! float er size double er theke kom..tai double a na jeye float a jabe
    }
}
