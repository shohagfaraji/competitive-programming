import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        Long x1, p1, x2, p2;
        x1 = in.nextLong();
        p1 = in.nextLong();
        x2 = in.nextLong();
        p2 = in.nextLong();
        Long mn = Math.min(p1, p2);
        p1 -= mn; p2 -= mn;
        if(p1 - p2 > 7) out.println(">");
        else if(p2 - p1 > 7) out.println("<");
        else {
            while(p1-- > 0) x1 *= 10;
            while(p2-- > 0) x2 *= 10;
            if(x1 > x2) out.println(">");
            else if(x1 < x2) out.println("<");
            else out.println("=");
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