import java.io.*;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    Long gcd(Long a, long b){
        if(b == 0) return a;
        return gcd(b, a % b);
    }

    Long gcdSum(Long n){
        Long m = n, s = 0L;
        while(m > 0){
            s += (m % 10);
            m /= 10;
        }
        return gcd(n, s);
    }

    public void Solve() {
        Long n = in.nextLong();
        if(gcdSum(n) != 1){
            out.println(n);
        } else if(gcdSum(n + 1) != 1){
            out.println(n + 1);
        } else out.println(n + 2);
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