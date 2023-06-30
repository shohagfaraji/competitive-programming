import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public int button(int n, int m){
        if(n == m) return 0;
        if(n > m) return n - m;
        if((m & 1) == 0){
            return 1 + button(n, m >>= 1);
        } else {
            return 1 + button(n, m + 1);
        }
    }

    public void Solve(){
        int n = in.nextInt();
        int m = in.nextInt();
        out.println(new Main().button(n, m));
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