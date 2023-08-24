import java.io.*;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve() {
        int n, m;
        n = in.nextInt();
        m = in.nextInt();
        for(int i = 1 ; i <= n ; i++){
            for(int j = 1 ; j <= m ; j++){
                int p = (i % 4 < 2 ? 1 : 0);
                int q = (j % 4 < 2 ? 1 : 0);
                out.print(((p ^ q) & 1) > 0 ? "0 " : "1 ");
            }
            out.println();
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