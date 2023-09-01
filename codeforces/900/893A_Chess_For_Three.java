import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n, a, b = 1, c = 2;
        n = in.nextInt();
        for(int i = 0 ; i < n ; i++){
            a = in.nextInt();
            if(a != b && a != c){
                out.println("NO");
                return;
            } else if(a == b) {
                c = 6 - (a + c);
            } else b = 6 - (a + b);
        }
        out.println("YES");
    }

    public static void main(String[] args) {
        in = new Scanner(System.in);
        out = new PrintWriter(System.out);

        int ts = 1;
        while(ts-- > 0){
            new Main().Solve();
        }

        in.close();
        out.close();
    }
}