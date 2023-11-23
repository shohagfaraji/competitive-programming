import java.io.*;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    boolean f(Long n, Long m, Long k){
        return ((n-m) * (n-m-1) >> 1) - m > k;
    }

    public void Solve(){
        Long n, k;
        n = in.nextLong();
        k = in.nextLong();
        Long l = -1L, r = n, m;
        while(r - l > 1){
            m = l + ((r - l) >> 1);
            if(f(n, m, k)) l = m;
            else r = m;
        }
        out.println(r);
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