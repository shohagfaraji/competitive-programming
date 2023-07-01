import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n = in.nextInt();
        int k = in.nextInt();
        int x = in.nextInt();
        if(x != 1){
            out.println("YES");
            out.println(n);
            for(int i = 0 ; i < n ; i++){
                out.print(1+" ");
            }
            out.println();
        } else if(k == 1 && x == 1){
            out.println("NO");
        } else if((n & 1) == 1){
            if(k >= 3 && n > 1){
                out.println("YES");
                int p = n - 3;
                p /= 2;
                out.print((++p)+"\n"+3+" ");
                for(int i = 1 ; i < p ; i++){
                    out.print(2+" ");
                }
                out.println();
            } else out.println("NO");
        } else {
            out.println("YES");
            int p = n / 2;
            out.println(p);
            for(int i = 0 ; i < p ; i++){
                out.print(2+" ");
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