import java.util.Scanner;

public class B_Triple {
    public static void main(String[] args) {
        Scanner in = new Scanner(System.in);
        int t = in.nextInt();

        while (t > 0) {
            int n = in.nextInt();
            int ar[] = new int[n];
            int mp[] = new int[n + 1];

            for (int i = 0; i < n; i++) {
                ar[i] = in.nextInt();
            }
            boolean fg = false;
            for (int i = 0; i < n; i++) {
                mp[ar[i]]++;
                if (mp[ar[i]] == 3) {
                    System.out.println(ar[i]);
                    fg = true;
                    break;
                }
            }
            if (!fg)
                System.out.println("-1");
            t--;
        }
    }
}