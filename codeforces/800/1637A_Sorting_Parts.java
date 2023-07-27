import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve() {
        int n = in.nextInt(), lst = 12;
        boolean ck = false;
        for(int i = 0 ; i < n ; i++){
            int x = in.nextInt();
            if(i != 0 && lst > x){
                ck = true;
            }
            lst = x;
        }
        out.println(ck ? "YES" : "NO");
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