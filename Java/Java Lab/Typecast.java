public class Typecast {
    public static void main(String[] args) {

        // byte b=128; it will not work
        byte b=127;
        byte b_cast_cycle=(byte)128;
        byte b_cast_mod=(byte)400;
        
        System.out.println("b="+b);
        System.out.println("b_cast_cycle="+b_cast_cycle+"  it printed cycle value,, ");
        System.out.println("b_cast_mod="+b_cast_mod+"  it printed mod value,,\n400%256=144,,\nthen 144-128=16..\n-128+16=ans\n\n\n");
        
    }
}
