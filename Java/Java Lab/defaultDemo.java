interface A {
    int i = 10; // it always final and static
    // all element of interface is final type

    void m();

    static void s() {
        System.out.println("Static A.s()");
        // Will we call private method from this static method??
        // private void pr(){System.out.println("Non static theke static call kora jabe
        // na");}
        // static method can't be override
    }

    private static void pr() {
        System.out.println("Private Static A.pr()");
    }

    // default and private must have function Body
    default void d() {
        System.out.println("Default A.d()");
        p();
    }

    private void p() {
        System.out.println("Private A.p()");
        p2();
    }

    private void p2() {
        System.out.println("Private A.p2()");
    }
}

// interface B{
// default void d(){
// System.out.println("Default B.d()");
// }
// }

interface B extends A {
    default void d() {
        System.out.println("Default B.d()");
        A.super.d();// why needed A.super.d() ..why not super.d() ?
        // super.d() te super karo refferance khoje pabe na
    }
}

// this -- current class er referance
// super-- super class er refferance,,super er object lagbel na..
public class defaultDemo implements A, B {
    int i = 200;

    public void m() {
        System.out.println("A.m()");
    }
    
    public void d() {
        System.out.println("DefaultDemo.d()");
    }

    public static void main(String[] args) {
        defaultDemo a = new defaultDemo();
        System.out.println(a.i);// what will print??
        a.m();
        a.d();  // implement kora d() kaj korbe
        A a2 = a;
        a2.d();
        System.out.println(a2.i);// what will print??
        // jar object setar i print hbe

        // a.s(); //static k access kora jabe na
        A.s();
        a.i++;
        // a2.i++ not work.. because aita final
        // defaultDemo.s(); why error?
        
    }
}
