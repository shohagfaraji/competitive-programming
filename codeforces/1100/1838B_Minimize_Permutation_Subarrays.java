import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n = in.nextInt();
        int p1 = 1, p2 = 2, pN = n;
        for(int i = 1 ; i <= n ; i++){
            int p = in.nextInt();
            if(p == 1) p1 = i;
            else if(p == 2) p2 = i;
            else if(p == n) pN = i;
        }
        if(p1 < pN && p2 < pN){
            out.println(Math.max(p1, p2)+" "+pN);
        } else if(p1 > pN && p2 > pN){
            out.println(Math.min(p1, p2)+" "+pN);
        } else out.println(pN+" "+pN);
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