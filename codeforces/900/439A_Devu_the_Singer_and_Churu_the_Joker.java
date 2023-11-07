import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n, d, t, s = 0;
        n = in.nextInt();
        d = in.nextInt();
        for(int i  = 0 ; i < n ; i++){
            t = in.nextInt();
            s += t;
        }
        s += (n - 1) * 10;
        if(s > d) out.println(-1);
        else out.println(((n-1)<<1)+(d-s)/5);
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