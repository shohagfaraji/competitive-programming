import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve() {
        int n = in.nextInt();
        int[] a = new int[n];
        for(int i = 0 ; i < n ; i++){
            a[i] = in.nextInt();
        }
        Arrays.sort(a);
        int mx = -1, c = 1, t;
        for(int i = 1 ; i < n ; i++){
            if(a[i] != a[i-1]){
                mx = Math.max(mx, c);
                c = 1;
            } else c++;
        }
        if(n == 1 || n == c){
            out.println(0);
            return;
        }
        t = mx = Math.max(mx, c);
        int ans = 1;
        while(mx < n){
            mx <<= 1;
            if(mx < n) ans++;
        }
        ans += (n - t);
        out.println(ans);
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