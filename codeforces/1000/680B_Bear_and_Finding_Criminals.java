import java.io.*;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    int ck(int t[], int a, int i, int n){
        try {
            if(a < i) return t[a+i];
            if(a + i >= n) return t[a-i];
            if(t[a-i] == 1 && t[a+i] == 1) return 2;
        } catch (Exception e){
            e.printStackTrace();
        }
        return 0;
    }

    public void Solve(){
        int n, a;
        n = in.nextInt();
        a = in.nextInt();
        a--;
        int[] t = new int[n];
        for(int i = 0 ; i < n ; i++)
            t[i] = in.nextInt();
        int mx = Math.max(a, n - a - 1);
        int ans = t[a];
        for(int i = 1 ; i <= mx ; i++)
            ans += ck(t, a, i, n);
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