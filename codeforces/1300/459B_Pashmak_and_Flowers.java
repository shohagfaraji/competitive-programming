import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class SolveJava {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n = in.nextInt();
        ArrayList<Integer> A = new ArrayList<>(n);
        int mn = Integer.MAX_VALUE, mx = -1;
        for(int i = 0 ; i < n ; i++){
            int x = in.nextInt();
            A.add(x);
            if(mn > x) mn = x;
            if(mx < x) mx = x;
        }
        if(n == 2){
            out.println((mx - mn)+" "+1);
            return;
        }
        int mnC = 0, mxC = 0;
        for(int i = 0 ; i < n ; i++){
            if(A.get(i) == mn) mnC++;
            if(A.get(i) == mx) mxC++;
        }
        if(mnC == mxC && mxC == n){
            out.println((mx - mn)+" "+(1L * n * (n - 1) / 2));
        } else {
            out.println((mx - mn)+" "+(1L * mnC * 1L * mxC));
        }
    }

    public static void main(String[] args) {
        in = new Scanner(System.in);
        out = new PrintWriter(System.out);

        int ts = 1;
        while(ts-- > 0){
            new SolveJava().Solve();
        }

        in.close();
        out.close();
    }
}