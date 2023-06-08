import java.io.*;
import java.util.*;

public class SolveJava {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        Long a = in.nextLong();
        Long b = in.nextLong();
        Long c = in.nextLong();
        Long n = 2 * Math.abs(a - b);
        if(a > n || b > n || c > n){
            out.println(-1);
        } else {
            Long d = c + (n / 2);
            while(d > n) d -= n;
            out.println(d);
        }
    }

    public static void main(String[] args) {
        in = new Scanner(System.in);
        out = new PrintWriter(System.out);

        int ts = in.nextInt();
        while(ts-- > 0){
            new SolveJava().Solve();
        }

        in.close();
        out.close();
    }
}