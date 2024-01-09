import java.io.*;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve() {
        int m = in.nextInt();
        int a[] = new int[m];
        for(int i = 0 ; i < m ; i++)
            a[i] = in.nextInt();
        int b[] = new int[m];
        for(int i = 0 ; i < m ; i++)
            b[i] = in.nextInt();
        int s[] = new int[m+1];
        for(int i = m - 1 ; i >= 0 ; i--)
            s[i] = s[i+1] + a[i];
        int p[] = new int[m+1];
        for(int i = 0 ; i < m ; i++)
            p[i+1] = p[i] + b[i];
        int ans = Integer.MAX_VALUE;
        for(int i = 0 ; i < m ; i++){
            ans = Math.min(ans, Math.max(p[i], s[i+1]));
        }
        out.println(ans);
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