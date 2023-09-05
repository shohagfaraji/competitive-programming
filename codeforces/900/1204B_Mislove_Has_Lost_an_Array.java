import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n, l, r;
        n = in.nextInt();
        l = in.nextInt();
        r = in.nextInt();
        int mn, mx, c, i;
        mn = mx = 0;
        c = i = 1;
        while(c <= r){
            mx += i; i <<= 1;
            if(c == l) mn = mx;
            c++;
        }
        mn += n - l;
        mx += (n - r) * (1 << r - 1);
        out.println(mn+" "+mx);
    }

    public static void main(String[] args) {
        in = new Scanner(System.in);
        out = new PrintWriter(System.out);

        int ts = 1;
        while(ts-- > 0){
            new Main().Solve();
        }

        in.close();
        out.close();
    }
}