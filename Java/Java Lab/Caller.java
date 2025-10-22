public class Caller implements Runnable{
    String msg;
    Callme c;
    Thread t;
    Caller(Callme c,String s){
        this.c=c;
        msg=s;
        t=new Thread(this);
    }
    public void run(){
        c.call(msg);
    }
}
