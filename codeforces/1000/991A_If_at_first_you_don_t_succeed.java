import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int a, b, c, n;
        a = in.nextInt();
        b = in.nextInt();
        c = in.nextInt();
        n = in.nextInt();
        a -= c;
        b -= c;
        boolean ck = (a < 0 || b < 0);
        int f = n - (a + b + c);
        ck |= (n < f || f <= 0);
        out.println(ck ? -1 : f);
    }

    public static void main(String[] args) {
        in = new Scanner(System.in);
        out = new PrintWriter(System.out);

        int ts = 1;
        while(ts-- > 0){
            new Main().Solve();
            out.println();
        }

        in.close();
        out.close();
    }
}