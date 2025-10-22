public class constractor {
    public static void main(String[] args){
        Box bx;
        bx=new Box(5,5,5);
        // System.out.print("Address of bx =");
        // System.out.println(bx.volume());

        System.out.print("Voulume of bx= ");
        System.out.println(bx.volume());
}
}


class Box {
    double width=10;
    double height=10;
    double depth=10;
    double volume(){
        return width*height*width;
    }
    Box(double w,double h,double d){
         width=w;
         height=h;
         depth=d;
    }

    //same name a parametter nile..tkn this use korte hbe...

    // Box(double width,double height,double depth){
    //     this.width=width;
    //     this.height=height;
    //     this.depth=depth;
    // }
}