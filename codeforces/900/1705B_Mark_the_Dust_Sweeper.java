import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve() {
        int n = in.nextInt(), c = 0;
        Long s = 0l;
        for(int i = 0 ; i < n ; i++){
            int x = in.nextInt();
            if(i < n - 1){
                s += x;
                if(s > 0 && x == 0) c++;
            }
        }
        out.println(s + (s > 0 ? c : 0));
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