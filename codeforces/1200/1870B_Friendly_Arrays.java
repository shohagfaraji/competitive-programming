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
        int[] a = new int[n];
        long xor = 0, or = 0, or1 = 0, x;
        for(int i = 0 ; i < n ; i++){
            a[i] = in.nextInt();
            xor ^= 1L * a[i];
        }
        for(int i = 0 ; i < m ; i++){
            x = in.nextLong();
            or |= x;
        }
        for(int i = 0 ; i < n ; i++){
            or1 ^= a[i] | or;
        }
        Long mn, mx;
        if((n & 1) == 1){
            mn = xor;
            mx = xor | or;
        } else {
            mn = or1;
            mx = xor;
        }
        out.println(mn+" "+mx);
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