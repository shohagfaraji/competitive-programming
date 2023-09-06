import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        String s = in.next();
        int n = s.length(), p = 1, x;
        for(int i = 0 ; i < n ; i++){
            if(s.charAt(i) == '^') {
                p = i;
                break;
            }
        }
        Long l = 0L, r = 0L;
        for(int i = 0 ; i < n ; i++){
            char c = s.charAt(i);
            x = (int) c - '0';
            if(c < '0' || c > '9') continue;
            if(i < p) l += (p - i) * x;
            else r += x * (i - p);
        }
        if(l > r) out.println("left");
        else if(l < r) out.println("right");
        else out.println("balance");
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