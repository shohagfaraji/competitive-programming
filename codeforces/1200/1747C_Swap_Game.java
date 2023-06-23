import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n = in.nextInt(), mn = Integer.MAX_VALUE;
        int a = 0;
        for(int i = 0 ; i < n ; i++){
            int x = in.nextInt();
            if(a == 0) a = x;
            mn = Math.min(mn, x);
        }
        out.println(a != mn ? "Alice" : "Bob");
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