public class Q {

    boolean vset = false;

    synchronized int get() {
        if (!vset) 
            try {
                wait();
            } catch (InterruptedException e) {}

            System.out.println("Got: " + n);
            vset=false;
            notify();
            return n;

    }
    synchronized void put(int n){
        if(vset){
            try{
                wait();
            }catch(InterruptedException e){};}
            System.out.println("Put : "+n);
            notify();
        }
    }

    // int get(){
    // System.out.println("Got; "+n);
    // return n;
    // }
    int n;

    synchronized int get() {
        System.out.println("Got; " + n);
        return n;
    }

    synchronized void put(int n) {
        this.n = n;
        System.out.println("Put: " + n);
    }
}
