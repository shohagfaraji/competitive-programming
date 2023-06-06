import java.io.*;
import java.util.*;

public class SolveJava {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n = in.nextInt();
        if(n == 2) {
            out.println(-1);
            return;
        }
        int m = n * n, x = 1, y = 2;
        int[] a = new int[m];
        if((n & 1) == 1){
            for(int i = 0 ; i <= m / 2 ; i++){
                a[i] = x;
                x += 2;
            }
            for(int i = (m / 2) + 1 ; i < m ; i++){
                a[i] = y;
                y += 2;
            }
        } else {
            for(int i = 0 ; i < m / 2 ; i++){
                a[i] = y;
                y += 2;
            }
            for(int i = m / 2 ; i < m ; i++){
                a[i] = x;
                x += 2;
            }
        }
        int c = 0;
        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < n ; j++){
                out.print(a[c++]+" ");
            }
            out.println();
        }
    }

    public static void main(String[] args) {
        in = new Scanner(System.in);
        out = new PrintWriter(System.out);

        int ts = in.nextInt();
        while(ts-- > 0){
            new SolveJava().Solve();
        }

        in.close();
        out.close();
    }
}