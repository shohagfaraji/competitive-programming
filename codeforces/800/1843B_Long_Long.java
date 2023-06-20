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
        Long s = 0L, c = 0L;
        for(int i = 0 ; i < n ; i++){
            a[i] = in.nextInt();
            s += Math.abs(a[i]);
        }
        for(int i = 0 ; i < n ; i++){
            boolean ck = true;
            while(i < n && a[i] <= 0){
                if(ck && a[i] < 0){
                    c++;
                    ck = false;
                }
                i++;
            }
        }
        out.println(s+" "+c);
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