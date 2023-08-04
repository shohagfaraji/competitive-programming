import java.io.*;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve() {
        int n, a, b;
        n = in.nextInt();
        a = in.nextInt();
        b = in.nextInt();
        boolean ck = false;
        if(n == a && a == b) ck = true;
        else {
            int x = n - (a + b);
            if(x > 1) ck = true;
        }
        out.println(ck ? "YES" : "NO");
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