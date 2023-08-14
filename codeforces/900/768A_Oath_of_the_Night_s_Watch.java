import java.io.*;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve() {
        int n = in.nextInt();
        int[] a = new int[n];
        int mn = Integer.MAX_VALUE, mx = -1;
        int c = 0;
        for(int i = 0 ; i < n ; i++){
            a[i] = in.nextInt();
            mn = Math.min(mn, a[i]);
            mx = Math.max(mx, a[i]);
        }
        for(int i = 0 ; i < n ; i++){
            if(a[i] > mn && a[i] < mx) c++;
        }
        out.println(c);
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