interface Interface{
    int interf(int i);
}

class Mett{
    static int t(int i){
        return i+1;
    }
}
public class MethodRef {
        static void meth(Interface in,int i){
            in.interf(i);
            System.out.println(i);
        }
        public static void main(String[] args) {
            meth(Mett::t,10);
            
        }
}
