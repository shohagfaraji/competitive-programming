import java.io.*;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n = in.nextInt();
        int[] a = new int[n];
        int[] d = new int[n];
        for(int i = 1 ; i < n ; i++){
            a[i] = in.nextInt();
            d[--a[i]]++;
        }
        int[] lf = new int[n];
        for(int i = 0 ; i < n ; i++){
            if(d[i] == 0) lf[a[i]]++;
        }
        for(int i = 0 ; i < n ; i++){
            if(d[i] != 0 && lf[i] < 3){
                out.println("NO");
                return;
            }
        }
        out.println("YES");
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