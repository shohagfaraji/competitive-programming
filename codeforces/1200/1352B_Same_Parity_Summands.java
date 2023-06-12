import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class SolveJava {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n, k;
        n = in.nextInt();
        k = in.nextInt();
        if((n - 1 == k && (2 * k != n)) || ((n & 1) == 1 && (k & 1) != 1) || n < k){
            out.println("NO");
        } else {
            if((n & 1) == 0 && (k & 1) == 1){
                if(2 * k > n){
                    out.println("NO");
                }else if(2 * k == n){
                    out.println("YES");
                    for(int i = 0 ; i < k ; i++){
                        out.print(2+" ");
                    }
                    out.println();
                }else{
                    out.println("YES");
                    int m = n - (2 * --k);
                    for(int i = 0 ; i < k ; i++){
                        out.print(2+" ");
                    }
                    out.println(m);
                }
            }else{
                out.println("YES");
                int m = n - k + 1;
                for(int i = 1 ; i < k ; i++){
                    out.print(1+" ");
                }
                out.println(m);
            }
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