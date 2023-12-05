import java.io.*;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;
    
    int N = 200002, n, k;
    int[] a = new int[N];
    int[] h = new int[N];
    
    boolean f(int x){
        boolean ck = false;
        for(int i = 1 ; i <= n-x+1 ; i++){
            if(h[i] < x) continue;
            if(a[i+x-1]-a[i-1] <= k){
                ck = true;
                break;
            }
        }
        return ck;
    }
    
    public void Solve(){
        n = in.nextInt();
        k = in.nextInt();
        for(int i = 1 ; i <= n ; i++){
            a[i] = in.nextInt();
            a[i] += a[i-1];
        }
        for(int i = 1 ; i <= n ; i++)
            h[i] = in.nextInt();
        int x = h[n];
        h[n] = 1;
        for(int i = n ; i > 0 ; i--){
            if(h[i-1] % x == 0){
                x = h[i-1];
                h[i-1] = h[i] + 1;
            } else {
                x = h[i-1];
                h[i-1] = 1;
            }
        }
        int l = 1, r = n, m;
        while(l <= r){
            m = l+((r-l)>>1);
            if(f(m)) l = m + 1;
            else r = m - 1;
        }
        out.println(r);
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