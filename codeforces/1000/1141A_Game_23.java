import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n, m, ans = 0;
        n = in.nextInt();
        m = in.nextInt();
        if(m % n == 0){
            m /= n;
            while(m % 2 == 0){
                m >>= 1;
                ans++;
            }
            while(m % 3 == 0){
                m /= 3;
                ans++;
            }
            if(m != 1) ans = -1;
        } else ans = -1;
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