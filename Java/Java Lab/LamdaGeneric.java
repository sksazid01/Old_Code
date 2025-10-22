interface genLam<T> {
    T func(T ob);
}

public class LamdaGeneric {
    public static void main(String[] args) {
        genLam<Integer> gn=(ob)->{
            System.out.println(ob);
            return ob;
        };

        int i=10;
        gn.func(i);

    }
}
