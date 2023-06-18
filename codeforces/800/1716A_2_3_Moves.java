import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class SolveJava {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n = in.nextInt();
        if(n % 3 == 0) out.println(n / 3);
        else if(n == 2 || n == 3) out.println(1);
        else if(n == 1) out.println(2);
        else out.printf("%.0f\n", Math.ceil(1.0 * n / 3));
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