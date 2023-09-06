import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    int dead(String s, String t, String x, String y){
        if(s.equals(x)) return 0;
        if(s.equals(y)) return 1;
        if(t.equals(x)) return 2;
        return 3;
    }

    public void Solve(){
        String s, t;
        s = in.next();
        t = in.next();
        out.println(s+" "+t);
        int n = in.nextInt();
        for(int i = 0 ; i < n ; i++){
            String x, y;
            x = in.next();
            y = in.next();
            int p = dead(s, t, x, y);
            if(p == 0) s = y;
            else if(p == 1) s = x;
            else if(p == 2) t = y;
            else t = x;
            out.println(s+" "+t);
        }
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