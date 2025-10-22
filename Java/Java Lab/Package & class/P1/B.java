package P1;

public class B {
    int inB = 1;
    private int priB = 2;
    protected int proB = 3;
    public int pubB = 4;



    void intB(){ 
        System.out.println("IntB");
    }
    public void publicB(){
        System.out.println("publicB");
    }
    private void privateB(){
        System.out.println("privateB");
    }
    protected void protectedB(){
        System.out.println("protectedB");
    } 

    public void test() {
        System.out.println("Package P1");
    }


    public static void main(String[] args) {
        B b = new B();
        P2.C c=new P2.C();
        
        b.test();
        c.test();

        System.out.println();
    }

}
