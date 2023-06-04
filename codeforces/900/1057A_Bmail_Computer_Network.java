import java.util.*;

public class SolveJava {
    public static void main(String[] args) {
        Scanner in = new Scanner(System.in);

        int n = in.nextInt();
        ArrayList<Integer> a = new ArrayList<>(n);
        a.add(0);
        for (int i = 1 ; i < n ; i++) {
            int t = in.nextInt();
            a.add(t);
        }
        ArrayList<Integer> b = new ArrayList<>();
        b.add(n);
        while (a.get(n-1) != 0) {
            b.add(a.get(n-1));
            n = a.get(n-1);
        }
        for (int i = b.size() - 1 ; i >= 0 ; i--) {
            System.out.print(b.get(i) + " ");
        }

        in.close();
    }
}