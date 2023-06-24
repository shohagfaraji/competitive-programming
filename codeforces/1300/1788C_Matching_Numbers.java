import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n = in.nextInt();
        if((n & 1) == 0){
            out.println("NO");
            return;
        }
        out.println("YES");
        int i = 1, j = 2 * n, m = n;
        while(m-- > 0){
            out.println(i+" "+j);
            i++; j -= 2;
            if(j < n) j = 2 * n - 1;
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