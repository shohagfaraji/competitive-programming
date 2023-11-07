import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n = in.nextInt();
        Long a, p, ans = 0L, mn;
        mn = (1<<31) * (-1L);
        for(int i = 0 ; i < n ; i++){
            a = in.nextLong();
            p = in.nextLong();
            mn = Math.min(mn, p);
            ans += mn * a;
        }
        out.println(ans);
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