public class max_min {
    public static void main(String[] args) {
        /*
         * Input from commant line and find this
         * Sum
         * Max
         * Min
         * Avg
         * Sepatated Positive And Negative
         * Swparated Odd & Even
         */

        // int n=Integer.parseInt(args[0]);
        int n = args.length;
        // int n=5;
        // for(int i=0;i<n;i++){

        // }
        for (int i = 0; i < n; i++) {
            System.out.println(args[i]);
        }

        int sm = 0, mx = Integer.MIN_VALUE, mn = Integer.MAX_VALUE, avg;

        for (int i = 0; i < n; i++) {
            int x = Integer.parseInt(args[i]);
            sm = sm + x;
        }

        System.out.println("Sum = " + sm);

        for (int i = 0; i < n; i++) {
            int x = Integer.parseInt(args[i]);
            if (x > mx)
                mx = x;
        }

        System.out.println("Max = " + mx);

        for (int i = 0; i < n; i++) {
            int x = Integer.parseInt(args[i]);
            mn = Integer.min(mn, x);
        }
        System.out.println("Min = " + mn);
        System.out.println("Avg = " + sm / n);

        System.out.printf("Negative = ");
        for (int i = 0; i < n; i++) {
            int x = Integer.parseInt(args[i]);
            if (x < 0)
                System.out.printf(" " + x);
        }
        System.out.printf("\nPositive = ");

        for (int i = 0; i < n; i++) {
            int x = Integer.parseInt(args[i]);
            if (x >= 0)
                System.out.printf(x+" ");
        }
    }
}
