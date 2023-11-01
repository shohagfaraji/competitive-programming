import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n, m, s, t;
        n = in.nextInt();
        m = in.nextInt();
        long[] a = new long[n+1];
        for(int i = 1 ; i <= n ; i++)
            a[i] = in.nextLong();
        try{
            long[] b = new long[n+1];
            for(int i = n ; i > 0 ; i--){
                if(a[i] > a[i-1]) b[i-1] = a[i] - a[i-1] + b[i];
                else b[i-1] = b[i];
            }
            for(int i = 1 ; i < n ; i++){
                if(a[i] > a[i+1]) a[i] = a[i] - a[i+1] + a[i-1];
                else a[i] = a[i-1];
            }
            while(m-- > 0){
                s = in.nextInt();
                t = in.nextInt();
                if(s > t) out.println(b[t] - b[s]);
                else out.println(a[t-1] - a[s-1]);
            }
        } catch (Exception e){
            e.printStackTrace();
        }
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