import java.io.*;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    boolean f(Long n, Long m, Long k){
        return ((n-m) * (n-m-1) >> 1) - m > k;
    }

    public void Solve(){
        int n = in.nextInt();
        for(int i = 0 ; i < n ; i++)
            out.print((i % 4 < 2) ? 'a' : 'b');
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