import java.io.*;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve() {
        int n = in.nextInt();
        int[] a = new int[n+1];
        for(int i = 1 ; i <= n ; i++){
            a[i] = in.nextInt();
        }
        boolean ck = false;
        for(int i = 1 ; i <= n ; i++){
            if(i == a[a[a[i]]]){
                ck = true;
                break;
            }
        }
        out.println(ck ? "YES" : "NO");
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