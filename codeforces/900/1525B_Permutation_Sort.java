import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve() {
        int n = in.nextInt(), a = 0, z = 0, c;
        c = n;
        for(int i = 1 ; i <= n ; i++){
            int x = in.nextInt();
            if(i == 1) a = x;
            else if(i == n) z = x;
            if(x == i) c--;
        }
        if(c == 0){
            out.println(0);
        } else if(a == n && z == 1){
            out.println(3);
        } else if(a == 1 || z == n){
            out.println(1);
        } else out.println(2);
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