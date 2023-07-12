import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve() {
        int n = in.nextInt(), c = 0;
        Long ods = 0L, evns = 0L;
        Long ngMx = Long.MIN_VALUE;
        for (int i = 0; i < n; i++) {
            int x = in.nextInt();
            if ((i & 1) == 1) ods += (x > 0 ? x : 0);
            else evns += (x > 0 ? x : 0);
            if (x < 0) {
                c++;
                ngMx = Math.max(ngMx, x);
            }
        }
        if (c == n) out.println(ngMx);
        else out.println(Math.max(ods, evns));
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