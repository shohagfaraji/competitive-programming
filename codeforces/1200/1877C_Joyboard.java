import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n, m, k, ans = 0;
        n = in.nextInt();
        m = in.nextInt();
        k = in.nextInt();
        if(k > 3){
            out.println(0);
            return;
        }
        if(k == 3){
            if(m > n){
                ans += m - n;
                ans -= ans / n;
            }
        } else if(k == 2){
            if(n >= m){
                ans += m;
            } else {
                ans += m - n;
                ans = ans / n + n;
            }
        } else ans++;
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