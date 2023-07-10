import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n = in.nextInt();
        int k = in.nextInt();
        int b = in.nextInt();
        Long s = in.nextLong();
        Long x = 1L * k * b;
        s -= x;
        if(s < 0){
            out.println(-1);
            return;
        }
        try{
            Long[] a = new Long[n];
            a[0] = x;
            for(int i = 1 ; i < n ; i++) a[i] = 0L;
            for(int i = 0 ; i < n ; i++){
                x = Math.min(k - 1, s);
                a[i] += x;
                s -= x;
            }
            if(s > 0){
                out.println(-1);
            } else {
                for(int i = 0 ; i < n ; i++){
                    out.print(a[i]+" ");
                }
                out.println();
            }
        } catch (Exception e){
            e.printStackTrace();
        }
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