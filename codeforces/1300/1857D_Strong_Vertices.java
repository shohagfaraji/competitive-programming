import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    void print(int a[], int n, int mx){
        int c = 0;
        for(int i = 0 ; i < n ; i++){
            if(a[i] == mx) c++;
        }
        out.println(c);
        for(int i = 0 ; i < n ; i++){
            if(a[i] == mx)
                out.print((i + 1)+" ");
        }
    }

    public void Solve(){
        int n = in.nextInt();
        int[] a = new int[n];
        for(int i = 0 ; i < n ; i++){
            a[i] = in.nextInt();
        }
        int mx = (1 << 31), x;
        for(int i = 0 ; i < n ; i++){
            x = in.nextInt();
            a[i] -= x;
            mx = Math.max(mx, a[i]);
        }
        print(a, n, mx);
    }

    public static void main(String[] args) {
        in = new Scanner(System.in);
        out = new PrintWriter(System.out);

        int ts = in.nextInt();
        while(ts-- > 0){
            new Main().Solve();
            out.println();
        }

        in.close();
        out.close();
    }
}