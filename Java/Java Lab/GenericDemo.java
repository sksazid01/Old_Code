class Gen<T>{
    T ob;
    Gen(T o){ ob=o;}
    T getOb(){ return ob;}
    void showType(){System.out.println("Type of T is "+ ob.getClass().getName());}
}

class MyClass {
    int a;
}

public class GenericDemo {
    public static void main(String[] args) {
        Gen<Integer> iOb=new Gen<Integer>(88);
        int v=iOb.getOb();
        System.out.println("Value "+v);
        System.out.println();

        Gen<String> strOb=new Gen<String> ("Generic test.");
        strOb.showType();
        String str=strOb.getOb();
        System.out.println("Value: "+str);


        //iOb=strOb;
        //Gen<int> iOb=new Gen<int> (9);
        // premitive type er generic create kora jayna.. because ata object class er sub clsss na
        
        Gen<MyClass> mOb=new Gen<MyClass>(new MyClass());
        mOb.showType();
    }
}
