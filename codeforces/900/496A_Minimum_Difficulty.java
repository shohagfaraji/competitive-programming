import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n = in.nextInt();
        int[] a = new int[n];
        for(int i = 0 ; i < n ; i++)
            a[i] = in.nextInt();
        if(n > 3){
            int mx = -1, mn = 1212;
            for(int i = 2 ; i < n ; i++){
                mx = Math.max(mx, a[i] - a[i-1]);
                mn = Math.min(mn, a[i] - a[i-2]);
            }
            out.println(Math.max(mn, mx));
        } else if(n == 3) {
            out.println(a[2] - a[0]);
        } else out.println(a[1] - a[0]);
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