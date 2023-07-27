import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    static int n = 71, j = 1;
    static int[] a = new int[n];

    public void Solve() {
        int s = in.nextInt();
        int l = 0, r = n;
        while(r - l > 1){
            int m = l + ((r - l) >> 1);

            if(a[m] == s){
                out.println(m + 1);
                return;
            } else if(a[m] > s) r = m;
            else l = m + 1;
        }
        if(a[l] >= s){
            out.println(l + 1);
        } else out.println(r + 1);
    }

    public static void main(String[] args) {
        in = new Scanner(System.in);
        out = new PrintWriter(System.out);

        for(int i = 0 ; i < n ; i++){
            if(i == 0){
                a[i] = 1;
                continue;
            }
            j += 2;
            a[i] = a[i-1] + j;
        }

        int ts = in.nextInt();
        while(ts-- > 0){
            new Main().Solve();
        }

        in.close();
        out.close();
    }
}