import java.io.*;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    int min(int a, int b, int c, int d){
        a = Math.min(a, b);
        c = Math.min(c, d);
        return Math.min(a, c);
    }

    public void Solve(){
        int n, x1, x2, y1, y2;
        n = in.nextInt();
        x1 = in.nextInt();
        y1 = in.nextInt();
        x2 = in.nextInt();
        y2 = in.nextInt();
        int p1 = min(x1, y1, n-x1+1, n-y1+1);
        int p2 = min(x2, y2, n-x2+1, n-y2+1);
        out.println(Math.abs(p1-p2));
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