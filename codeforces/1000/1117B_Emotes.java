import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    int p, q;
    void swap(){
        p ^= q;
        q ^= p;
        p ^= q;
    }

    public void Solve(){
        int n, m, k;
        n = in.nextInt();
        m = in.nextInt();
        k = in.nextInt();
        Long[] a = new Long[n];
        for(int i = 0 ; i < n ; i++)
            a[i] = in.nextLong();
        Arrays.sort(a);
        p = m / (k + 1);
        out.println(1L * p * (a[n-1] * k + a[n-2]) + m % (k + 1) * 1L * a[n-1]);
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