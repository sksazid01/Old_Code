// package Interface;

// interface Beta {
//     default void reset() {
//         System.out.println("Beta Reset().");
//     }

// }

// interface Alpha extends Beta {
//     default void reset() {

//         System.out.println("Alpha Reset().");
//         Beta.super.reset();
//     }
// }
// interface tttt extends Alpha{
//     default void reset(){

//         System.out.println("ttt Reset().");
//         Alpha.super.reset();
//     }
//     ;
// }

// class MyClass implements Alpha,tttt, Beta {
//     public static void main(String[] args) {
//         MyClass mc = new MyClass();
//         mc.reset();
//     }
// }

// interface A {
//     int i = 10;
// }

// interface B {
//     int i = 20;
// }

// class NestInf implements A{
//     // int i=299;
//     public static void main(String[] args) {
//         NestInf n = new NestInf();
//         System.out.println("NestInf n.i= " + n.i);
//         System.out.println("NestInf n.i= " + A.i);
//         System.out.println("NestInf n.i= " + A.i);
//         A a=n;
//         System.out.println("NestInf n.i= " + n.i);
//         System.out.println("NestInf n.i= " + A.i);
//     }
// }

interface A {
    void m();

    static void sm() {
        System.out.println("A.sm()");
    }
}

interface B extends A {
    void m();
}

class StaticIFM implements A {
    public void m(){
        ;
    }
    public static void main(String[] args ){
    A.sm();
    }
}