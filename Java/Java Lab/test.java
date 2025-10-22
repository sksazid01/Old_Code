// class test {
//     public static void main(String[] args) {
//         int i = 0;
//         First: while (i <= 6) {
//             int sum = 0;
//             i++;
//             Second: for (int j = 1; j <= i;) {
//                 sum = sum + j++;
//                 for (int k = 1; k <= j; k++) {
//                     if (k % 2 == 0)
//                         continue;
//                     sum = sum + k;
//                     if (sum > 50)
//                         break Second;
//                 }
//                 if (i == 3)
//                     continue First;
//             }
//             System.out.print(sum + " ");
//         }
//     }
// }

// public class test {
//   public int i = 99;

//   class inner {
//     int kk = 8;
//     public static void main(String[] args) {
//       test tst = new test();
//       System.out.println(tst.i);
//     }
//   }
// }

// public class run {
//   public static void main(String[] args) {
//     test t = new test();
//     test.tst tt = t.new tst();
//     System.out.println(tt.kk);
//   }
// }
// class run1 {
//   public static void main(String[] args) {
//     test t = new test();
//     test.tst tt = t.new tst();
//     System.out.println(tt.kk);
//   }
// }

//! variable length argument
// public class test {
  //there is no return type of constractor..
//    test(int...a) {
//     System.out.println(a.length);
//     for (int it : a)
//       System.out.print(it + " ");

//     System.out.println();
//   }

//   public static void main(String[] args) {
//     test t = new test(1, 3, 5);
//     // t.tst(1,2,3);

//   }
// }
interface in{
  void a();
  // default and static need body
  default void b(){
    System.out.println("ee");
  }
}

public class test implements in{
  //! implemented method always public
 public  void a(){
    System.out.println("a()");
  }
  @Override
  public void b(){
    System.out.println("b()");
  }

  public static void main(String[] args) {
     test tst=new test();
     tst.b();
  }
}