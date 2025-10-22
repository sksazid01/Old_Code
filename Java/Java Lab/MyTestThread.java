// class threadd extends Thread {
class threadd implements Runnable {
    Thread T;

    threadd() {
        T = new Thread();
    }

    int x;

    threadd(int x) {
        this.x = x;
    }

    public void run() {
        for (int i = 0; i < 4; i++) {
            System.out.print("thread number = " + x);
            System.out.println(" --- i =" + i);

            try {
                Thread.sleep(500);
            } catch (InterruptedException e) {
                System.out.println("int run method.");
            }
        }
        System.out.println();
    }
}

public class MyTestThread {
    public static void main(String[] args) throws InterruptedException {
        threadd t = new threadd(1); // for extends
        threadd t2 = new threadd(2); // for extends

        Thread thread = new Thread(t);
        Thread thread2 = new Thread(t2);

        thread.start();
        System.out.println(thread.isAlive());
        thread.join();

        System.out.println(thread2.isAlive());
        thread2.start();

        // t.start(); //for extends
        // t2.start(); //for extends
    }
}
