import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    boolean isV(char c){
        if(c == 'a') return true;
        if(c == 'e') return true;
        if(c == 'i') return true;
        if(c == 'o') return true;
        if(c == 'u') return true;
        return false;
    }

    public void Solve(){
        String s = in.next();
        int n = s.length();
        char c = s.charAt(n-1), d;
        if(c != 'n' && !isV(c)){
            out.println("NO");
            return;
        }
        boolean ck = true;
        for(int i = 0 ; i < n - 1 ; i++){
            c = s.charAt(i); d = s.charAt(i+1);
            if(c != 'n' && !isV(c) && !isV(d)){
                ck = false; break;
            }
        }
        out.println(ck ? "YES" : "NO");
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