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
        int ans = -1, c = 0;
        boolean ck = true;
        for(int i = 0 ; i < n ; i++){
            while(i < n && a[i] == 1){
                if(ck && i == n - 1 && a[i] == 1){
                    i = -1;
                    ck = false;
                }
                c++; i++;
            }
            ans = Math.max(ans, c);
            c = 0;
        }
        out.println(ans);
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