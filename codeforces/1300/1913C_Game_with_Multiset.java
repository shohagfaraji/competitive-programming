import java.io.*;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int m = in.nextInt();
        int[] b = new int[30];
        int x, t, v;
        while(m-- > 0){
            t = in.nextInt();
            v = in.nextInt();
            if(t == 2){
                for(int i = 29 ; i >= 0 ; i--){
                    x = Math.min(v>>i, b[i]);
                    v -= x<<i;
                }
                out.println(v == 0 ? "YES" : "NO");
            } else b[v]++;
        }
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