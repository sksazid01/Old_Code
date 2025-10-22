package P2;

public class C {
    int inC = 11;
    private int priC = 22;
    protected int proC = 33;
    public int pubC = 44;

    void intC(){ 
        System.out.println("IntC");
    }
    public void publicC(){
        System.out.println("publicC");
    }
    private void privateC(){
        System.out.println("privateC");
    }
    protected void protectedC(){
        System.out.println("protectedC");
    } 



    public void test() {
        System.out.println("Package P1");
    }

    
    public static void main(String[] args) {
        P1.B b=new P1.B();
        C c = new C();
        c.test();
        b.test();
    }
}
