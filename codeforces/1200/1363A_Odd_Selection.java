import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n, x;
        n = in.nextInt();
        x = in.nextInt();
        int m, od = 0, evn;
        for(int i = 0 ; i < n ; i++){
            int t = in.nextInt();
            if((t & 1) == 1) od++;
        }
        evn = n - od;
        m = (x & 1) != 1 ? x - 1 : x;
        m = Math.min(m, od);
        if((m & 1) != 1) --m;
        boolean ck = false;
        for(int i = m, j ; i > 0 ; i -= 2){
            j = x - i;
            if(j > evn) break;
            if(j >= 0 && i + j == x){
                ck = true;
                break;
            }
        }
        out.println(ck ? "YES" : "NO");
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