import java.io.*;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve() {
        int x, y;
        x = in.nextInt();
        y = in.nextInt();
        if(Math.abs(x - y) <= 1){
            out.println(x + y);
        } else {
            int mn = Math.min(x, y), s;
            s = (x + y - mn) - mn;
            s += (s - 1);
            out.println(2 * mn + s);
        }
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