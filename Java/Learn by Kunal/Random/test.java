// package Random;

class Box {
    int h;
    int w;
    int l;
    //! initialized by zero and char will NULL
     Box(){
        this(2,3,4);
    }
    //constractor have no return type(ex. void,int)
    Box(int h,int w,int l){
        this.h=h;
        this.w=w;
        this.l=l;
    }
        void volume() {
        System.out.println("Volume = " + h*w*l);
    }
    static void st(){
        System.out.println("Static method.");
    }
    void x(float y){
        System.out.println("float y= "+y);
    }
    void x(int y){
        System.out.println("int y= "+y);
    }
    // int x(){
    //     System.out.println("xx");
    //     return 1;
    // } same method name and same parameter not allow(not sufficient to differ return type)
}

public class test {
    public static void main(String[] args) {
        Box box = new Box();
        // Box box = new Box(1,2,3);
        // box.h = 10;
        // box.w = 2;
        // box.l = 3;
        // box.volume();
        // box.x(5.5f);

        Box.st(); // or box.st();

    }
}


// class Box {
//     static int h;
//     static int w;
//     static int l;
//     //! initialized by zero
//     // void volume() {
//     //     System.out.println("Volume = " + h*w*l);
//     // }

//     static void volume() {
//         System.out.println("Volume = " + h*w*l);
//     }
// }
//! static method need static variable
// class test {
//     public static void main(String[] args) {
//         // Box Box = new Box();
//         Box.h = 10;
//         Box.w = 2;
//         Box.l = 3;
//         Box.volume();
//     }
// }