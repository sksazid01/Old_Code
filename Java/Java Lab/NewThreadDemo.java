public class NewThreadDemo {
    public static void main(String[] args) {
        new NewThreadRunnable();
          
            try {
                for (int n = 5; n >= 0; n--) {
                    System.out.println("Main Thread: "+n);
                    Thread.sleep(1000);
                }
            } catch (InterruptedException e) {
                System.out.println(e);
            }
        
    }
}
