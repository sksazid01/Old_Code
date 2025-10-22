import java.util.function.Function;

public class FunctionInLamda {
    public static void main(String[] args) {
        Function<Integer,Integer> factorial=(n)->{
            System.out.println("factorial");
            return n;
        };
       System.out.println(factorial.apply(10));
    }
}
