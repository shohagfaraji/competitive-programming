import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve() {
        int n, m;
        n = in.nextInt();
        m = in.nextInt();
        if(n == 1){
            out.println("YES");
        } else if(n <= m && n > 1){
            out.println("NO");
        } else {
            for(int i = 2 ; i * i <= n ; i++){
                if(n % i == 0){
                    n = i;
                    break;
                }
            }
            out.println((n > m) ? "YES" : "NO");
        }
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