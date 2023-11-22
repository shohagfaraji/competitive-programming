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
        int idx = 0, mn = Integer.MAX_VALUE;
        for(int i = 0 ; i < n ; i++){
            a[i] = in.nextInt();
            if(a[i] < mn){
                mn = a[i];
                idx = i;
            }
        }
        boolean ck = true;
        for(int i = idx + 1 ; i < n - 1 ; i++){
            if(a[i] > a[i+1]){ck = false; break;}
        }
        out.println(ck ? idx : -1);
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