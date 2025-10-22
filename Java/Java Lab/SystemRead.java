public class SystemRead {
    public static void main(String[] args) throws java.io.IOException {


        System.out.println(Integer.parseInt(args[0]));


        
            while(true){
                char c=(char)System.in.read();
                if(c==' ') break;
                System.in.skip(2);
                // int x=(int)c;
                System.out.println((int)c);
            }
    }
}
