import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n = in.nextInt(), i = 2;
        while(i <= n){
            out.print(i+" ");
            i += 2;
        }
        i = 1;
        while(i <= n){
            if(i != 3){
                out.print(i+" ");
            }
            i += 2;
        }
        if(n > 2) out.print(3);
        out.println();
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