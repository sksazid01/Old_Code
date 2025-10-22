public class DemoVolume {
    public static void main(String[] args){
        box bx;
        bx=new box();
        System.out.print("Address of bx =");
        System.out.println(bx.volume());

        bx.width=bx.height=bx.depth=30;
        
        System.out.println("\nInside BoxDemo.");
        System.out.print("Voulume of bx= ");
        System.out.println(bx.volume());
    }
}
