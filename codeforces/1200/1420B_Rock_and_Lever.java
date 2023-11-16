import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    Long f(int n){
        Long c = 0L;
        while(n >> c > 0) c++;
        return c;
    }

    public void Solve(){
        int n = in.nextInt(), x;
        int[] a = new int[n];
        for(int i = 0 ; i < n ; i++)
            a[i] = in.nextInt();
        int[] c = new int[33];
        Long ans = 0L;
        for(int i = 0 ; i < n ; i++){
            x = Math.toIntExact(f(a[i]));
            ans += c[x]++;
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