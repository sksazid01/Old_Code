public class NewThreadExt extends Thread {
    NewThreadExt (){
        super("New Thread");
        System.out.println(this);
        start();
    }
    public void run(){
        try {
            for (int n = 5; n >= 0; n--) {
                System.out.println("ChildThread: "+n);
                Thread.sleep(500);
            }
        } catch (InterruptedException e) {
            System.out.println(e);
        }
    }
}
