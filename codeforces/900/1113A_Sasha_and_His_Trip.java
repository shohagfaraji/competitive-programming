import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
            int n = in.nextInt();
            int v = in.nextInt();
            int s, mn;
            s = mn = Math.min(n-1, v);
            for(int i = 2 ; i <=n ; i++){
                mn--;
                if(n-i>mn){
                    s += i;
                    mn++;
                } else break;
            }
            out.println(s);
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