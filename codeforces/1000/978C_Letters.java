import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n = in.nextInt();
        int m = in.nextInt();
        long[] A = new long[n+1];
        for(int i = 1 ; i <= n ; i++){
            A[i] = in.nextLong();
            A[i] += A[i-1];
        }
        Long x;
        while(m-- > 0){
            x = in.nextLong();
            int l = 0, r = n, md;
            while(l <= r){
                md = l + ((r - l) >> 1);
                if(A[md] < x) l = md + 1;
                else r = md - 1;
            }
            x -= A[l-1];
            out.println(l+" "+x);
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