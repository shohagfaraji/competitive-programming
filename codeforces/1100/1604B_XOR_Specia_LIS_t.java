import java.io.*;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n = in.nextInt();
        int[] a = new int[n+1];
        boolean ck = true;
        for(int i = 1 ; i <= n ; i++){
            a[i] = in.nextInt();
            ck &= (a[i] > a[i-1]);
        }
        ck &= ((n & 1) == 1);
        out.println(!ck ? "YES" : "NO");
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