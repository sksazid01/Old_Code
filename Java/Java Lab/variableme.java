public class variableme {
    public static void main(String[] args){
    
        char c=10;
        int i=20;
        System.out.println("i/c="+i/c); //byte,char,sort will automatically promoted to integer.

        var v=10.0;
        var vv=10;
        System.out.println("var v ="+v+"\nvar vv="+vv);
        System.out.println("\n");

        double d1=9.3;
        double d2=3.1;
        double d3=9;
        System.out.println("9.3 % 3.1= "+d1%d2+"\n9.3%9= "+d1%d3);
        System.out.println("\n");

        // System.out.println("!5 = "+!1);  you can't use it as a not sign
        System.out.println("~5= "+ ~5+"\n~1= "+~1+"\n~0= "+~0+"\n~000000=111111\nit's a one's complement system\n\n");


        boolean  b=true;
        boolean  bb=false;
        boolean  bbb;// without initialization does not word,it will not be auto initialized,its not a array
        // System.out.println("!bbb= "+!bbb);
        System.out.println("!b="+!b+"  !bb= "+!bb);
    }
}
