abstract class tst {
    int x = 4, y = 9;
    abstract int getx();
}

public class abstractClass {
    public static void main(String[] args) {

        tst t = new tst(){
            int getx(){
                return x;
            }
        };
        System.out.println(t.getx());
    }
}