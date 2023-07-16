import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    boolean ck(int n){
        int m = (int) Math.sqrt(n);
        return m * m == n;
    }
    public void Solve(){
            int n = in.nextInt();
            if((n % 2) == 0 && ck(n/2)){
                out.println("YES");
            } else if((n % 4) == 0 && ck(n/4)){
                out.println("YES");
            } else out.println("NO");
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