
class NewThreadRunnable implements Runnable{
    Thread t;
    NewThreadRunnable(){
        t=new Thread(this,"New Thread");
        System.out.println(t);
        t.start();
    }
    public void run(){
          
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
