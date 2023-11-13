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
        for(int i = 1 ; i < n ; i++){
            if(a[i-1] > a[i]) continue;
            out.println("YES");
            return;
        }
        out.println("NO");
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