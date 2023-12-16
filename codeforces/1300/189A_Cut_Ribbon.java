import java.io.*;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n, a, b, c;
        n = in.nextInt();
        a = in.nextInt();
        b = in.nextInt();
        c = in.nextInt();
        int x, ans = -1;
        for(int i = 0 ; i <= n ; i++){
            for(int j = 0 ; j <= n ; j++){
                x = n - (i * a + j * b);
                if(x < 0) break;
                if(x % c == 0) ans = Math.max(ans, i+j+x/c);
            }
        }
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