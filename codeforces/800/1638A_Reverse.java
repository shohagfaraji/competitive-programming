import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve() {
        int n = in.nextInt();
        int[] a = new int[n+1];
        int l = 0, r = 1;
        for(int i = 1 ; i <= n ; i++){
            a[i] = in.nextInt();
            if(a[i] != i && l < 1) l = i;
            if(l == a[i]) r = i;
        }
        if(l == 0){
            for(int i = 1 ; i <= n ; i++){
                out.print(a[i]+" ");
            }
        } else {
            for(int i = 1 ; i < l ; i++){
                out.print(a[i]+" ");
            }
            for(int i = r ; i >= l ; i--){
                out.print(a[i]+" ");
            }
            for(int i = ++r ; i <= n ; i++){
                out.print(a[i]+" ");
            }
        }
        out.println();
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