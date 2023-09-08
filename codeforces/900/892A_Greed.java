import java.io.*;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public boolean Solve() {
        int n = in.nextInt();
        Long a, b, x, cola;
        a = b = cola = 0L;
        for(int i = 0 ; i < n ; i++) {
            x = in.nextLong();
            cola += x;
        }
        for(int i = 0 ; i < n ; i++) {
            x = in.nextLong();
            if(x > a && x > b) {
                b = a; a = x;
            } else if(x > b) {
                b = x;
            }
        }
        return a + b >= cola;
    }

    public static void main(String[] args) {
        in = new Scanner(System.in);
        out = new PrintWriter(System.out);

        int ts = 1;
        while(ts-- > 0) {
            if(new Main().Solve()) {
                out.println("YES");
            } else out.println("NO");
        }

        in.close();
        out.close();
    }
}