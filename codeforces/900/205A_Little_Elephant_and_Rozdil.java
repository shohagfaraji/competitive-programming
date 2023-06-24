import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n = in.nextInt();
        int mn = Integer.MAX_VALUE, c = 0, p = -1;
        for(int i = 0 ; i < n ; i++){
            int x = in.nextInt();
            if(mn > x){
                mn = x;
                p = i + 1;
                c = 0;
            }
            if(x == mn) c++;
        }
        if(c > 1){
            out.println("Still Rozdil");
        } else out.println(p);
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