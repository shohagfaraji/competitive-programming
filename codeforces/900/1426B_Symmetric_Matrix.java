import java.io.*;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve() {
        int n, m;
        n = in.nextInt();
        m = in.nextInt();
        boolean ck = ((m & 1) != 1), ck1 = false;
        for(int i = 0 ; i < n ; i++){
            int a, b, c, d;
            a = in.nextInt();
            b = in.nextInt();
            c = in.nextInt();
            d = in.nextInt();
            if(b == c) ck1 |= true;
        }
        out.println((ck && ck1) ? "YES" : "NO");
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