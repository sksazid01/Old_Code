class static_test {
    static int a = 10;
    int b = 20;

    static void m() {
        System.out.println("From StaticTest.m= " + a);
        // System.out.println("From StaticTest.m= " + a+b); //! akhane b use kora jabe
        // na
        // ! ,,because b akhane non static
    }

    public static void main(String[] args) {
        m(); // ! no need to create object in static variable..
        // int a=88;

        static_test st = new static_test();
        static_test st2 = new static_test();

        m();
        st.m();
        st2.m();

        System.out.println();

        a = 50;

        m();
        st.m();
        st2.m();

        st.a += 10;

        m();
        st.m();
        st2.m();
    }
}

class statictestMain {

    public static void main(String[] args) {
        System.out.println("From StaticTest class 2");

        static_test st = new static_test();
        static_test st2 = new static_test();
        System.out.println();
        int a = 50;

        st.m();
        st2.m();

        st.a += 10;

        st.m();
        st2.m();
    }
}