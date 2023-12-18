import java.io.*;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;
    
    public void Solve(){
        int A, B, n;
        A = in.nextInt();
        B = in.nextInt();
        n = in.nextInt();
        int[] a = new int[n];
        for(int i = 0 ; i < n ; i++)
            a[i] = in.nextInt();
        Long b, mx = -1l, x = 0l;
        for(int i = 0 ; i < n ; i++){
            b = in.nextLong();
            b = (b + A - 1) / A;
            x += b * a[i];
            mx = Math.max(mx, a[i]);
        }
        x -= mx;
        out.println(x < B ? "YES" : "NO");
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