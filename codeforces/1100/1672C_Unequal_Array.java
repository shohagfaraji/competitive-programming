import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n = in.nextInt();
        int lst, x, l, r;
        l = r = lst = -1;
        for(int i = 0 ; i < n ; i++){
            x = in.nextInt();
            if(i > 0 && lst == x){
                if(l < 0) l = i;
                r = i;
            }
            lst = x;
        }
        if(l == r) out.println(0);
        else out.println(Math.max(1, r - l - 1));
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