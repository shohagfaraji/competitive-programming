import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    boolean ck(int n){
        return ((n & 1) != 1);
    }

    public void Solve(){
        int n = in.nextInt();
        int k = in.nextInt();
        if(ck(n) || k == 1){
            int m = n * k, c = 1;
            out.println("YES");
            for(int i = 1 ; i <= m ; c++){
                out.print(i+" ");
                i += 2;
                if(c == k){
                    out.println();
                    c = 0;
                }
            }
            for(int i = 2 ; i <= m ; c++){
                out.print(i+" ");
                i += 2;
                if(c == k){
                    out.println();
                    c = 0;
                }
            }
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