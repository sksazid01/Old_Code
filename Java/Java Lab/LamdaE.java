public class LamdaE {
    public static void main(String[] args) {

        cat ct = new cat();
        // ct.print();
        printable(
                () -> {
                    System.out.println("x in lamda= " + ct.x);
                });
    }

    static void printable(printable ob) {
        ob.print();
        // System.out.println();
    }
}

class cat implements printable {
    int x;

    cat() {
        x = 8;
    }

    void pp() {
        System.out.println("pp");
    }

    public void print() {
        System.out.println("x= " + x);
    }

}

interface printable {
    void print();
}