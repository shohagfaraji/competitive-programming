import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int b, k;
        b = in.nextInt();
        k = in.nextInt();
        int ans = 0;
        while(k-- > 0){
            int x = in.nextInt();
            ans = ans * b + x;
        }
        out.println((ans & 1) == 1 ? "odd" : "even");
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