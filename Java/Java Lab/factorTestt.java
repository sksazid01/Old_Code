interface FactorTest {
    boolean isFactor(int a, int b);
}

public class factorTestt {
    public static void main(String[] args) {

        FactorTest ft = (i, j) -> (i % j == 0);
        ft=(a,b)-> a%b==0;

        System.out.println("isAlive = " + ft.isFactor(10, 8));
    }

}
