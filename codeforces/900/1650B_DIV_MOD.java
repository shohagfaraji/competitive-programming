import java.io.*;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve() {
        int l, r, x;
        l = in.nextInt();
        r = in.nextInt();
        x = in.nextInt();
        int s = r / x + r % x, t;
        t = (r / x) * x - 1;
        if(t >= l) {
            t = t / x + t % x;
            s = Math.max(s, t);
        }
        out.println(s);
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