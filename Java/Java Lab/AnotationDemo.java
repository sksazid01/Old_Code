import java.lang.annotation.*;
import java.lang.reflect.*;

@Retention(RetentionPolicy.RUNTIME)
@interface MyAno{
    String name();
    int val();
}
@MyAno(name="Mehedi Bal", val=100)
public class AnotationDemo {

    @MyAno(name="Mehedi's Bal in Meth()",val=200)
    public static void Meth() {
        AnotationDemo ano=new AnotationDemo();
        try{
        Class<?> c=ano.getClass();
        Method m=c.getMethod("Meth");
        MyAno myanoC=c.getAnnotation(MyAno.class);
             MyAno myanoM=m.getAnnotation(MyAno.class);
             System.out.println(myanoC.name()+" "+myanoC.val());
             System.out.println("In Meth() method "+myanoM.name()+" "+myanoM.val());
        }catch(NoSuchMethodException e){
             System.out.println(e);
        }

    }

    public static void main(String[] args) {
        Meth();
    }
}