import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n = in.nextInt(), m;
        m = (n + 1) / 2;
        out.println(m);
        int x = 3 * n + 1;
        for(int i = 1 ; i <= x / 2 ; i+=3){
            out.println(i+" "+(x-i));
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