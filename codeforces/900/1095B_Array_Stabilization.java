import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n = in.nextInt();
        int a, b, y, z;
        y = z = -1;
        a = b = -(1 << 31) - 1;
        for(int i = 0 ; i < n ; i++){
            int x = in.nextInt();
            if(x > y && x > z){
                y = z; z = x;
            } else if(x > y) {
                y = x;
            }
            if(x < a && x < b){
                b = a; a = x;
            } else if(x < b) {
                b = x;
            }
        }
        int ans = z - b;
        ans = Math.min(ans, y - a);
        out.println(ans);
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