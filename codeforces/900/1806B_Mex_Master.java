import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n = in.nextInt(), c = 0;
        boolean ck = false;
        for(int i = 0 ; i < n ; i++){
            int x = in.nextInt();
            if(x == 0) c++;
            else if(x >= 2) ck = true;
        }
        if(c <= (n + 1) / 2){
            out.println(0);
        } else if(c == n || ck){
            out.println(1);
        } else out.println(2);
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