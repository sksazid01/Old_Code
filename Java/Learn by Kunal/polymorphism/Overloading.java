package polymorphism;

 public class Overloading {
    void Overloading(){
        System.out.println("Constractor.");
    }

    double area(double a, double b) {
        System.out.println("double double");
        return a + b;
    }
    double area(int a, double b) {
        System.out.println("int double");
        return a + b;
    }

    int area(int a, int b) {
        System.out.println("int int");
        return a + b;
    }

    double area(double a, int b) {
        System.out.println("double int");
        return a + b;
    }

    

    public static void main(String[] args) {
        // System.out.println("Main.main()");
        Overloading a=new Overloading();
        a.area(1,2);
    }
}
