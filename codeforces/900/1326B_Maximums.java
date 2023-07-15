import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve() {
        Long n = in.nextLong(), s = 0l;
        Long[] a = new Long[(int)(n+1)];
        for(int i = 1 ; i <= n ; i++){
            Long x = in.nextLong();
            a[i] = s + x;
            s += Math.max(0, x);
        }
        for(int i = 1 ; i <= n ; i++){
            out.print(a[i]+" ");
        }
        out.println();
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