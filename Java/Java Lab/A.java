// interface A {
//     int i = 10;
// }

// interface B {
//     int i = 20;
// }

// class NestInf implements A, B {

//     // int i = 30;
//     public static void main(String[] args) {
//         NestInf n = new NestInf();
//         System.out.println("NestInf n.i=" + n.i);
//     }
// }

// interface A {
//     int i = 10;
// }

// interface B {
//     int i = 20;
// }

// class NestInf implements A, B {
//     int i = 30;

//     public static void main(String[] args) {
//         NestInf n = new NestInf();
//         System.out.println("NestInf n.i=" + n.i);
//         A a = n;
//         System.out.println("NestInf a.i=" + a.i);
//         B b = n;
//         System.out.println("NestInf b.i=" + b.i);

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

    }
    public static void main(String[] args) {

        A.sm();
    }
}