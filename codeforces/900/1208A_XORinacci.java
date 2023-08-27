import java.io.*;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve() {
        int n, a, b;
        a = in.nextInt();
        b = in.nextInt();
        n = in.nextInt();
        if(n % 3 == 0) out.println(a);
        else if(n % 3 == 1) out.println(b);
        else out.println(a ^ b);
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