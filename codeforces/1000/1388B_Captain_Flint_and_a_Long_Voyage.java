import java.io.*;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n = in.nextInt();
        int x = (n + 3) / 4;
        while(n - x > 0){
            out.print(9);
            n--;
        }
        while(x-- > 0)
            out.print(8);
    }

    public static void main(String[] args) {
        in = new Scanner(System.in);
        out = new PrintWriter(System.out);

        int ts = in.nextInt();
        while(ts-- > 0){
            new Main().Solve();
            out.println();
        }

        in.close();
        out.close();
    }
}