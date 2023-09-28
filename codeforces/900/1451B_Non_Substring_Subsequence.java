import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    boolean good(String s, int l, int r){
        char c = s.charAt(l);
        for(int i = 0 ; i < l ; i++)
            if(s.charAt(i) == c) return true;
        c = s.charAt(r-1);
        for(int i = r ; i < s.length() ; i++)
            if(s.charAt(i) == c) return true;
        return false;
    }

    public void Solve(){
        int n = in.nextInt();
        int q = in.nextInt();
        String s = in.next();
        while(q-- > 0){
            int l = in.nextInt();
            int r = in.nextInt();
            boolean ck = good(s, l - 1, r);
            out.println(ck ? "YES" : "NO");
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