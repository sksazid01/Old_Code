public class Sync {
    public static void main(String[] args) {
        Callme c=new Callme();
        Caller call1=new Caller(c,"Hello");
        Caller call2=new Caller(c,"Sync");
        Caller call3=new Caller(c,"World");
        call1.t.start();
        // call1.t.start(); same thread 2nd time start dile runtime error dibe,,
        // akta thread akbar start hole,,2nd time r start kora jabe na...abar start korte hole instentiate korte hbe
        call2.t.start();
        call3.t.start();
        try{
            call1.t.join();
            call2.t.join();
            call3.t.join();
        }catch(InterruptedException e){

        }
    }
}
