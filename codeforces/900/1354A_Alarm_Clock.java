import java.io.*;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve() {
        Long a, b, c, d;
        a = in.nextLong();
        b = in.nextLong();
        c = in.nextLong();
        d = in.nextLong();
        if(a > b && c <= d){
            out.println(-1);
            return;
        }
        if(a <= b){
            out.println(b);
            return;
        }
        Long x = (a - b) / (c - d);
        if((a - b) % (c - d) > 0) x++;
        out.println(b + x * c);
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