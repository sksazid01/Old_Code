package inheritance;
import java.util.Arrays;

//outer class can't be static ,, bt inner class can be static
public class outerClassCantBeStatic {



   static class test{
        String name;
        //if a class will be declear as a static,,then it's all 
        // element will automatically set a static

         test(String name){
            this.name=name;
        }
    }



    public static void main(String[] args) {
        test a=new test("Sazid");
        test b=new test("Kunal");
        Arrays.toString(new int[]{1,3});
        System.out.println(a.name+"\n"+b.name);
    }
}
