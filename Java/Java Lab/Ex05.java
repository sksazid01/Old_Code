class Ex05 {
    public static void main(String[] args) {
        int n = Integer.parseInt(args[0]);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (i == 0 || i == n - 1 || j == 0 || j == n - 1) {
                    System.out.print("* ");
                } else {
                    // for(int dd=1;dd<i;dd++)
                    System.out.print("  ");
                }
            }
            System.out.print("\n");
            // System.out.print("*");
        }
    }
}
