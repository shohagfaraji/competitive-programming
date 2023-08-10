import java.io.*;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve() {
        int n = in.nextInt();
        int o = 0;
        for(int i = 0 ; i < n ; i++){
            int x = in.nextInt();
            o += ((x & 1) == 1 ? 1 : 0);
        }
        out.println((o & 1) != 1 ? "YES" : "NO");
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