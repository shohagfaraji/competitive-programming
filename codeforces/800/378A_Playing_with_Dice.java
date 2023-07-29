import java.io.*;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve() {
        int a, b;
        a = in.nextInt();
        b = in.nextInt();
        if(a == b){
            out.println("0 6 0");
            return;
        }
        int x, y, z;
        x = ((a + b) - 1) / 2;
        y = b - x;
        y = ((b - a & 1) == 1 ? 0 : 1);
        z = 6 - (x + y);
        if(a > b){
            x = x ^ z;
            z = x ^ z;
            x = x ^ z;
        }
        out.println(x+" "+y+" "+z);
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