import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    boolean ParityCheck(int x, int y){
        return (x & 1) == (y & 1);
    }
    public void Solve(){
        int n, k;
        n = in.nextInt();
        k = in.nextInt();
        if(k < n){
            if(ParityCheck(n, k)){
                out.println(0);
            } else out.println(1);
        } else {
            out.println(Math.abs(n - k));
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