import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n, a, b;
        n = in.nextInt();
        a = in.nextInt();
        b = in.nextInt();
        if(a + b + 2 <= n && Math.abs(a - b) <= 1){
            int x;
            if(a == b){
                x = a + 1;
                out.print(x+" ");
                x++;
                for(int i = 1 ; i <= a ; i++){
                    out.print(x+" "+i+" ");
                    x++;
                }
                for(int i = x ; i <= n ; i++)
                    out.print(i+" ");
            } else if(a < b){
                x = b + 1;
                out.print(n+" ");
                for(int i = 1 ; i <= b ; i++){
                    out.print(i+" "+x+" ");
                    x++;
                }
                for(int i = x ; i < n ; i++)
                    out.print(i+" ");
            } else {
                x = n - a;
                for(int i = n ; i > n - a ; i--){
                    out.print(x+" "+i+" ");
                    x--;
                }
                for(int i = x ; i >= 1 ; i--)
                    out.print(i+" ");
            }
        } else out.println(-1);
    }

    public static void main(String[] args) {
        in = new Scanner(System.in);
        out = new PrintWriter(System.out);

        int ts = in.nextInt();
        while(ts-- > 0){
            new Main().Solve();
            out.println();
        }

        in.close();
        out.close();
    }
}