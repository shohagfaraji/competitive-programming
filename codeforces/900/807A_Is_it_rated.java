import java.io.*;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve() {
        int n = in.nextInt();
        int f = 2, lst = 4126;
        while(n-- > 0){
            int a, b;
            a = in.nextInt();
            b = in.nextInt();
            if(lst < a && f != 0) f = 1;
            if(a != b) f = 0;
            lst = a;
        }
        if(f == 0) {
            out.println("rated");
        } else if(f == 1) {
            out.println("unrated");
        } else {
            out.println("maybe");
        }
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