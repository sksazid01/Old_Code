public class objectpassingtest {

    int a, b;

objectpassingtest(){
    demoo d=new demoo();
    a=d.a;
    b=d.b;
}

    objectpassingtest(int i, int j) {
        a = i;
        b = j;
    }

    void m(objectpassingtest obj) {
        obj.a *= 2;
        obj.b /= 2;
    }

    void m() {
        a *= 2;
        b /= 2;
    }

    objectpassingtest m2() {
        return new objectpassingtest(123, 321);
    }

    public static void main(String[] args) {

        objectpassingtest zeor=new objectpassingtest();
        objectpassingtest ob = new objectpassingtest(15, 20);
        objectpassingtest ob2 = new objectpassingtest(222, 666);
        System.out.println("zeor.a = "+zeor.b);
        System.out.println("Before =" + ob.a + " " + ob.b);

        ob.m(ob); // pass reference
        System.out.println("After =" + ob.a + " " + ob.b);

        System.out.println("Before m() =" + ob.a + " " + ob.b);

        System.out.println();
        ob.m(ob); // pass reference
        System.out.println("After  m() =" + ob.a + " " + ob.b);

        System.out.println("Before m() ob2 =" + ob2.a + " " + ob2.b);
        
        ob2.m(ob2); // pass reference
        System.out.println("After  m() ob2 =" + ob2.a + " " + ob2.b);

        System.out.println();


        ob = ob.m2();
        System.out.println("After  ob = ob.m2() ---> " + ob.a + " " + ob.b);

        ob.m(ob2);
        System.out.println("After  ob.m(ob2) ---> " + ob.a + " " + ob.b);
    }

}



class demoo{
    int a=1;
    int b=2;
}