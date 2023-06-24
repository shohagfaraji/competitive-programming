import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n = in.nextInt();
        if(n < 31){
            out.println("NO");
        } else {
            out.println("YES");
            if(n == 36 || n == 40 || n == 44){
                out.println("6 10 15 "+(n - 31));
            }
            else out.println("6 10 14 "+(n - 30));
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