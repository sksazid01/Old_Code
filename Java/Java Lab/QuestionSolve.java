// abstract class P {
//     int p = 10;

//     P(int p) {
//         this.p = p;
//         System.out.println("Const: P=" + p);
//     }

//     void pm() {
//         System.out.println("PM: " + p);
//     }

//     abstract void d();
// }

// class Q extends P {
//     int q = 20;

//     Q(int p, int q) {
//         super(p);
//         this.q = q;
//         System.out.println("Const: Q=" + q);
//     }

//     void d() {
//         p++;
//         System.out.println("QD: " + p);
//     }
// }

// class R extends Q {
//     int p=30,r=40;
//     R(int p, int q, int r) {
//         super(p, q);
//         this.r = r;
//         System.out.println("Const: R=" + r);
//     }

//     void d() {
//         p--;
//         System.out.println("RD: " + p);
//     }
// }

// class TestA {
//     public static void main(String args[]) {
//         R r = new R(50, 60, 70);//
//         r.pm();
//         r.d();

//         P p = r;
//         p.d();
//         p.pm();

//         p.p = 300;
//         r.d();
//         //System.out.println(r.p +" " +r.q+  " "+p.p);
//         Q q = r;
//         q.p = 200;
        
//         q.d();
//         r.d();
//     }
// }


// interface A {
//     static int a = 10;
//     void am();
// }

// interface B extends A {
//     static int b = 30;
//     int c=50;
    
//     interface C {
//         final static int a = 40;
//         void am();
//         void bm();
//     }
//     abstract void bm();
// }

// class TestB implements B, B.C {
//     int x = 10;
//     private int p = 0;

//     public static void main(String args[]) {
//         TestB t = new TestB();
//         t.s();
//         t.am();
//         // int a=440;

//         A a = t;
//         B b = t;
//         C c = t;

//         a.am();
//         b.am();
//         b.bm();
//         c.bm();
//     }

//     public class D {
//         D() {
//             x=30;
//             int y=80;
//             System.out.println("x is: " + x +" and y is : "+y);
//         }
    
//         public void s() {
//             System.out.println("x is: " + x + " and p = " + p);
//         }
//     }

    
//     public void am(){System.out.println("AM : = "+c);}
//     public void bm(){System.out.println("BM : = "+A.a);}

//     void s() {
//         x=10;
//         int y = 20;
//         System.out.println("x is: " + x + " and y is: " + y);
//         D d = new D();
//         d.s();
//     }
// }


// class Box{
//     double width,height ,depth;
//     Box(double w,double h,double d){
//         width=w;
//         height=h;
//         depth=d;
//     }
//     double volume(){
//         return width*height*depth;
//     }
// }
// public class BoxDemo {
//     public static void main(String[] args) {
//         Box b1=new Box(10,10,10);

//         Box b2=b1;

//         Box b3=new Box(20,20,20);

//         System.out.println("B1="+b1.volume()+"B2="+b2.volume()+"B3="+b3.volume());
//         b1.width=b1.height=b1.depth=30;
//         b2.width=b2.height=b2.depth=40;//b2=b1=40
//         b3.width=b3.height=b3.depth=50;
//         System.out.println("B1="+b1.volume()+"B2="+b2.volume()+"B3="+b3.volume());
//         b1=b3;b3=b2;
//         System.out.println("B1="+b1.volume()+"B2="+b2.volume()+"B3="+b3.volume());
//         b1.width=b1.height=b1.depth=5;
//         b2.width=b2.height=b2.depth=6;
//         b3.width=b3.height=b3.depth=7;
//         System.out.println("B1="+b1.volume()+"B2="+b2.volume()+"B3="+b3.volume());


//     }
// }


//  class StringDemo {
//     public static void main(String[] args) {
//         String s1 = "Java World";
//         String s2 = "Java ";
//         String s3 = "Programming";
        
//         System.out.println(s1.substring(5));
//         System.out.println(s1);
//         s1 = s1.substring(5);
//         System.out.println(s1);
//         System.out.println(s2.concat(s1).toLowerCase());
//         System.out.println(s2 + "$");
//         System.out.println(s2.length());
//         System.out.println("java".equalsIgnoreCase(s2.trim()));
//         System.out.println("java".equals(s2.trim()));
//         System.out.println(s3.charAt(3));
//         String s5  = s2.replace("a", "A");
//         System.out.println(s2.toUpperCase().equals("JAVA"));
//         System.out.println("s2= "+s2);
//     }
// }



//  class TestException {
//     void test() {
//         try {
//             String s = null/"";   //null pointer exception
//             String s="f";
//             System.out.println("1");
//             try {
//                 System.out.println(s.length());
//             } catch (NullPointerException e) {
//                 System.out.println("inner");
//                 throw e;
//             }
//             System.out.println("2");
//         } catch (NullPointerException e) {
//             System.out.println("outer");
//             return;
//         } finally {
//             System.out.println("3");
//         }
//         System.out.println("4");
//     }

//     public static void main(String args[]) {
//         TestException ob = new TestException();
//         ob.test();
//     }
// }


// interface AA{
//     default void  a(){
//         System.out.println("in a() ");
//     }
// }
// interface BB{
//     default void aa(){
//         System.out.println("in a() in BB");
//     }
// }

// interface CC extends AA,BB{
//     void c();
// }

// class testEx implements CC{
//     public void c(){
//         System.out.println("in c() ");
//     }
//     public static void main(String[] args) {
//         testEx t=new testEx();
//         // t.b();
//         // int x=3/0;
//     }
// }


abstract class A {
    
    static void staticMethod() {
      System.out.println("Static Method");
    }
  }
  
   class MainClass {
    public static void main(String[] args) {
      A a=null;
      a.staticMethod();
    }
  }
  
