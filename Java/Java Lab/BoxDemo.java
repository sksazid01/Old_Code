
// class BoxDemo{
//     public static void main(String[] args){

//     box bx;
//     bx=new box();
//     System.out.println(bx);
//     bx.width=bx.height=bx.depth=10;
//     System.out.println("Inside BoxDemo.");
//     System.out.println(bx.width);
//     System.out.println(bx.height);
//     System.out.println(bx.depth);
// }
// }

// class box {
//     double width;
//     double height;
//     double depth;
// }

//main method ta ke jodi first a rakhi ,,taile java BoxDemo.java diye class file make hbe and sathe sathe run o hbe..
// bt main method first a na rakhle,,javac use korte hbe


//what is method,,,same name method dite parbo na

//main is a method..
// alada scope a 2ta same method rakha jabe,,2 ta main o rakha jabe...



//?......................................................


// class box {
//     double width=9;
//     double height=9;
//     double depth=9;
// }



class box {
    double width=9;
    double height=999;
    double depth=99;
    box(){
        System.out.println(this);  //!this is a pointer... OR Refference variable
    }
    box(double width,double height,double depth){
        System.out.println(this);
        this.width=width;
        this.height=height;
        this.depth=depth;
    }
    double volume(){
        return height*width*depth;
    }
}


//! ki ki kora jabe na..
// class box {
//     double width;
//     width=20;     //ata kaj hbe na..   akta method er under a thakte hbe 
//     double height;
//     double depth;

//System.out.println()   // ata likha jabe na..  akta metho er under a thakte hbe
// }


public class BoxDemo{
    public static void main(String[] args){
    box bx;
    bx=new box();
    System.out.println("Address of bx =");
    System.out.println(bx);
    bx.width=bx.height=bx.depth=10;
    System.out.println("\nInside BoxDemo.");
    System.out.println(bx.width);
    System.out.println(bx.height);
    System.out.println(bx.depth);



    box bx2=new box();
    bx2=bx;

    System.out.println("\n***********************\n");
    System.out.println(bx.width);
    System.out.println(bx.height);
    System.out.println(bx.depth);


}
}


// class box {
//     double width;
//     double height;
//     double depth;
// }
//class box take alada file a niya jay

//!  java Demo   ----value 20;
//!  javac BoxDemo.java  ,then
//!  java BoxDemo.java  -----value 10;

class Demo{
    public static void main(String[] args){

    box bx;
    bx=new box();
    System.out.println(bx);
     
    System.out.println("Inside BoxDemo.");
    System.out.println(bx.width);
    System.out.println(bx.height);
    System.out.println(bx.depth);
    System.out.println();
   
    //! default constructor 0 diye initialize hobe..

    bx.width=bx.height=bx.depth=20;
    System.out.println("Inside BoxDemo.");
    System.out.println(bx.width);
    System.out.println(bx.height);
    System.out.println(bx.depth);
}
}