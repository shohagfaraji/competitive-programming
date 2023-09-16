import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n = in.nextInt();
        int mx = -1, c = 0;
        for(int i = 1 ; i <= n ; i++){
            int x = in.nextInt();
            mx = Math.max(mx, x);
            if(mx == i) c++;
        }
        out.println(c);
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