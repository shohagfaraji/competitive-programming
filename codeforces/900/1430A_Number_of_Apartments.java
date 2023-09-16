import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n = in.nextInt();
        if(n <= 4 && n != 3) out.println(-1);
        else if(n % 3 == 0) out.println((n/3)+" 0 0");
        else if(n % 3 == 1) out.println((n-7)/3+" 0 1");
        else out.println((n-5)/3+" 1 0");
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