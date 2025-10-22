public class MultiThreadDemo {
    public static void main(String[] args) {
        Thread t1=new NewThreadExt();
        Thread t2=new NewThreadRunnable().t;
        try{
            t1.join();
            t2.join();
        }
        catch(InterruptedException e){
            System.out.println(e);
        }
        System.out.println("MainTHread Ended");
    }
}
