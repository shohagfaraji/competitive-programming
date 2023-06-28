import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n = in.nextInt();
        int ng = 0, s = 0, m = 1;
        for(int i = 0 ; i < n ; i++){
            int x = in.nextInt();
            if(x < 0) ng++;
            s += x;
            m *= x;
        }
        int c = 0;
        while(s < 0 || m < 0){
            if(ng < 0) break;
            m *= -1;
            s += 2;
            ng--;
            c++;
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