import java.io.*;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n = in.nextInt();
        int[] a = new int[n];
        for(int i = 0 ; i < n ; i++)
            a[i] = in.nextInt();
        int ans, mn = Math.min(0, a[0]), s;
        ans = s = a[0];
        int x, y;
        for(int i = 1 ; i < n ; i++){
            x = Math.abs(a[i] % 2);
            y = Math.abs(a[i-1] % 2);
            if(x == y) s = mn = 0;
            s += a[i];
            ans = Math.max(ans, s - mn);
            mn = Math.min(mn, s);
        }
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