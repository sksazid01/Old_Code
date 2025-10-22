public class CurrentThreadDemo {
    public static void main(String[] args) {
        Thread t = Thread.currentThread();
        System.out.println(t);

        t.setName("CurrentThread");
        t.setPriority(10);

        // System.out.println(t);
        System.out.println("New Name "+t.getName());
        System.out.println("New Priority "+t.getPriority());

        try {
            for (int n = 5; n >= 0; n--) {
                System.out.println(n);
                t.sleep(1000);
            }
        } catch (InterruptedException e) {
            System.out.println(e);
        }
    }
}
// Isalay ?
