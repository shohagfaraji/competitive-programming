import java.io.*;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n, m, c = 1;
        n = in.nextInt();
        m = in.nextInt();
        int[][] a = new int[n][m];
        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < m ; j++){
                a[i][j] = c++;
            }
        }
        for(int i = 1 ; i < n ; i+=2){
            for(int j = 0 ; j < m ; j++){
                out.print(a[i][j]+" ");
            }
            out.println();
        }
        for(int i = 0 ; i < n ; i+=2){
            for(int j = 0 ; j < m ; j++){
                out.print(a[i][j]+" ");
            }
            out.println();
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