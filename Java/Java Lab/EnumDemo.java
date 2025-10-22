// An enaumeration of Apple variaties.
enum App {
    A, B, C, D, E
}

enum gpp{
    A,B,C,D,E;   //this element auto call constractor.

    int p;
    
    gpp(){
        p=0;
    }
    gpp(int i){
        p=i;
    }
    int getP(){
        // System.out.println(p);
        return p;
    }
}

public class EnumDemo {
    public static void main(String[] args) {

        System.out.println("print App.B without create object "+App.B);

        App ap;
        ap = App.A;
        System.out.println("Value of ap: " + ap);
        ap = App.B; 


        // ap="B" //string assign kora jabe na,,,
        //ap= gpp.B assign kora jabe na

        if (ap == App.B) {
            System.out.println("ap constains B.");
        }
        switch (ap) {// switch er ap theke se decision nibe j,aita App enum..

            //interface er variable gulo auto final static
            //enum is more secure then interface 

            case A: //case App.A assign kora jabe na;
                System.out.println("A.");
                break;
            case B:
                System.out.println("B.");
                break;
            case C:
                System.out.println("C.");
                break;
            case D:
                System.out.println("D.");
                break;
            case E:
                System.out.println("E.");
                break;
        }

        App[] apps=App.values();

        for(App a:apps)
        System.out.println(a);

        gpp[] gpps=gpp.values();

        for(gpp g:gpps)
           System.out.println(g +" "+g.getP()+" g.ordinal() = "+g.ordinal());

        System.out.println(gpps[1] +" "+gpps[1].getP()+" g.ordinal() = "+gpps[1].ordinal());

    }
}
// run on shortcut method,, only have main method in first class..   --->  java EnamDemo.java