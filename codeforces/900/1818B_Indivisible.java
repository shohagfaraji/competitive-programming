import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n = in.nextInt();
        if(n == 1) out.println(1);
        else if((n & 1) == 1) out.println(-1);
        else{
            for(int i = 2, j = 1; i <= n ; i+=2){
                out.print(i+" "+j+" ");
                j += 2;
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