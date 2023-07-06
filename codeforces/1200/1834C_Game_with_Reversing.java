import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n = in.nextInt();
        in.nextLine();
        String s = in.nextLine();
        String t = in.nextLine();
        if(s.equals(t)){
            out.println(0);
            return;
        }
        int c = 0, c1 = 0;
        for(int i = 0 ; i < n ; i++){
            if(s.charAt(i) != t.charAt(i)) c++;
            if(s.charAt(i) != t.charAt(n-i-1)) c1++;
        }
        if(c1 == 0){
            out.println(2);
            return;
        }
        int d = (c << 1), d1 = (c1 << 1);
        if((c & 1) == 1 && d > 0) d--;
        if((c1 & 1) == 0 && d1 > 0) d1--;
        out.println(Math.min(d, d1));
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