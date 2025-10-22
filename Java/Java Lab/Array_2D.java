public class Array_2D {
    public static void main(String[] args) {
        
        int n = Integer.parseInt(args[0]);
        double[][] d = new double[n][n];

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                d[i][j]=Math.random();
            }
        }


        System.out.println();

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                System.out.printf("%10.3f ",d[i][j]);
            }
            System.out.println();
        }

        System.out.println();

        for (int i = 0; i < n; i++) {
            double sm=0;
            for (int j = 0; j < n; j++) {
                sm+=d[j][i];
            }
            System.out.printf("%10.3f ",sm);
        }
        System.out.println("\n\n------------------------------------------------------");
    }
}
