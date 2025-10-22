interface ConsIn{
    A cons(int i);
}
class A{
    int i=9;
    A(){
        System.out.println("A()");
    }
    A(int i){
        System.out.println("A(int i)");
    }
}
public class ConstractorReferrence {
    public static void main(String[] args) {
        //return type void or class A
        ConsIn in=A::new;
        A a=in.cons(8);
        System.out.println(a.i);
    }
}