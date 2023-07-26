import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve() {
        int n = in.nextInt();
        int[] a = new int[n];
        for(int i = 0 ; i <n ; i++){
            a[i] = in.nextInt();
        }
        Arrays.sort(a);
        Long x = 0l, y = 0l;
        for(int i = 0 ; i < (n/2) ; i++){
            x += a[i]; y += a[n-i-1];
        }
        if((n & 1) == 1) y += a[n/2];
        out.println(x*x + y*y);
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