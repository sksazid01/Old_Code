package inheritance;
public class StaticBlock{
    static int a=4;
    static int b;
    static{
        //will only run once,when the first obj is create 
        System.out.println("I am static block.");
        b=a*5;
    }

    public static void main(String[] args) {
        StaticBlock obj=new StaticBlock();
        System.out.println(obj.a+" "+obj.b);
        System.out.println(StaticBlock.a+" "+StaticBlock.b);

        StaticBlock.b+=100;
        StaticBlock object=new StaticBlock();
        System.out.println(StaticBlock.a+" "+StaticBlock.b);
        //b will never initialize again by b=a*5;beacuse static block run once.
    }
}