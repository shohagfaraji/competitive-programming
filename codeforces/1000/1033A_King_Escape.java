import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    int ck(int x, int y, int p, int q){
        if(p > x && q < y) return 0;
        if(p > x && q > y) return 1;
        if(p < x && q < y) return 2;
        return 3;
    }    
    
    public void Solve(){
        int n = in.nextInt();
        int ax, ay;
        ax = in.nextInt();
        ay = in.nextInt();
        int bx, by;
        bx = in.nextInt();
        by = in.nextInt();
        int cx, cy;
        cx = in.nextInt();
        cy = in.nextInt();
        int srt = ck(ax, ay, bx, by);
        int end = ck(ax, ay, cx, cy);
        out.println(srt == end ? "YES" : "NO");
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