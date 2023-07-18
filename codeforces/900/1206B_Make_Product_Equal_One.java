import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve() {
        int n = in.nextInt();
        Long ans, c, ng;
        ans = c = ng = 0l;
        for(int i = 0 ; i < n ; i++){
            int x = in.nextInt();
            if(x == 0) c++;
            else if(x > 0) ans += x - 1;
            else{
                ans += Math.abs(x + 1);
                ng++;
            }
        }
        if((ng & 1) == 1 && c == 0) c += 2;
        out.println(ans + c);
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