// public class A_Watermelon{
//     public static void main(String[] args){
//         int n=Integer.parseInt(args[0]);
//         if(n%2==0 && n>2) System.out.println("YES");
//         else System.out.println("NO");
//     }
// }

import java.util.Scanner;     
public class A_Watermelon {
    public static void main(String[] args) {
       int x=new Scanner(System.in).nextInt();
        if(x%2==0 && x>2) System.out.print("YES");
        else System.out.print("NO");
    }
    
}