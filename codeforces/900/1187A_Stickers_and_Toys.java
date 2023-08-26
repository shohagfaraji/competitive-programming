import java.io.*;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve() {
        int n, s, t, ans;
        n = in.nextInt();
        s = in.nextInt();
        t = in.nextInt();
        ans = Math.min(s, t);
        out.println(n - ans + 1);
    }

    public static void main(String[] args) {
        in = new Scanner(System.in);
        out = new PrintWriter(System.out);

        int ts = in.nextInt();
        while(ts-- > 0){
            new Main().Solve();
        }

        in.close();
        out.close();
    }
}