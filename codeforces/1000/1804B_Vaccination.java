import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n, k, d, w;
        n = in.nextInt();
        k = in.nextInt();
        d = in.nextInt();
        w = in.nextInt();
        int[] a = new int[n];
        for(int i = 0 ; i < n ; i++){
            a[i] = in.nextInt();
        }
        int c = 0, p, q;
        for(int i = 0 ; i < n ; i++){
            p = k; c++;
            a[i] += w;
            q = a[i] + d;
            while(i < n - 1){
                if(a[i+1] <= q && p - 1 > 0) i++;
                else break;
                p--;
            }
        }
        out.println(c);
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