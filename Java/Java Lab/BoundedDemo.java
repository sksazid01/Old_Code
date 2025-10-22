class Stats<T extends Number>{
    T[] nums;
    Stats(T[] o){
        nums=o;
    }
    double average(){
        double sum=0.0;
   
     for(int i=0;i<nums.length;i++) 
       sum+=nums[i].doubleValue();

       return sum/nums.length;
    }

    void isSame(Stats<?> ob){   //Stats<T>
        if(average()== ob.average())
         System.out.println("Same");
         else System.out.println("Different");
    } 
    //it work when T = double
}

public class BoundedDemo {
    public static void main(String[] args) {
        Integer[] inums={1,2,3,4,5};
        Stats<Integer> iob=new Stats <Integer> (inums);
        double v=iob.average();
        System.out.println("ibo average is "+v);
        Double[] dnums={1.1,2.2,3.3,4.4,5.5};
        Stats<Double> dob=new Stats<Double> (dnums);
        double w=dob.average();
        System.out.println("dob average is "+w);

        iob.isSame(iob);
        dob.isSame(dob);

        //while Stats<T> then not work..
        // iob.isSame(dob); error
        // dob.isSame(iob); average is double,,not variable   ...same type hote hbe..

        //while Stats<?> then work
        iob.isSame(dob); 
        dob.isSame(iob); 

        // Stats<String> sob=new Stats <String> ("abc"); ata kaj korbe na
    }
}
