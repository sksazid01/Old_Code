public class Callme {
    void call(String msg){
        System.out.println("[ "+msg);
        try{
            Thread.sleep(500);
        }
        catch(InterruptedException e){
            System.out.println(" ] ");
        }
    }
}
