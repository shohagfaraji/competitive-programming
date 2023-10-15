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
        int i, j = n - 1, l, r, ans;
        i = l = r = ans = 0;
        try {
            while(i <= j){
                if(l <= r) l += a[i++];
                else r += a[j--];
                if(l == r) ans = i + (n - j - 1);
            }
        } catch (Exception e){
            e.printStackTrace();
        }
        out.println(ans);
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