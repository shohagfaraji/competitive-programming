import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n = in.nextInt(), p = 0, i, mx = -1;
        int[] a = new int[n];
        for(i = 0 ; i < n ; i++){
            a[i] = in.nextInt();
            mx = Math.max(mx, a[i]);
        }
        int[] b = new int[n];
        for(i = 0 ; i < n ; i++){
            b[i] = in.nextInt();
            mx = Math.max(mx, b[i]);
        }
        int[] Ca = new int[n+n+1];
        for(i = 1 ; i < n ; i++){
            if(a[i] != a[i-1]){
                Ca[a[i-1]] = Math.max(Ca[a[i-1]], i-p);
                p = i;
            }
        }
        Ca[a[n-1]] = Math.max(Ca[a[n-1]], n-p);
        int[] Cb = new int[n+n+1];
        for(i = 1, p = 0 ; i < n ; i++){
            if(b[i] != b[i-1]){
                Cb[b[i-1]] = Math.max(Cb[b[i-1]], i-p);
                p = i;
            }
        }
        Cb[b[n-1]] = Math.max(Cb[b[n-1]], n-p);
        int ans = 0;
        for(i = 0 ; i <= mx ; i++){
            ans = Math.max(ans, Ca[i]+Cb[i]);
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