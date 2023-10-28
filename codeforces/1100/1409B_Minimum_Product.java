import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int a, b, x, y, n;
        a = in.nextInt();
        b = in.nextInt();
        x = in.nextInt();
        y = in.nextInt();
        n = in.nextInt();
        Long ans = Long.MAX_VALUE;
        int da, db;
        da = Math.min(n, a - x);
        db = Math.min(n - da, b - y);
        ans = Math.min(ans, (a - da) * 1L * (b - db));
        db = Math.min(n, b - y);
        da = Math.min(n - db, a - x);
        ans = Math.min(ans, (a - da) * 1L * (b - db));
        out.print(ans);
    }

    public static void main(String[] args) {
        in = new Scanner(System.in);
        out = new PrintWriter(System.out);

        int ts = in.nextInt();
        while(ts-- > 0){
            new Main().Solve();
            out.println();
        }

        in.close();
        out.close();
    }
}