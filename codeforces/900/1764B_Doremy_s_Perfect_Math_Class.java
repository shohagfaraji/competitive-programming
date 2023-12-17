import java.io.*;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;
    
    int gcd(int a, int b){
        return (b == 0 ? a : gcd(b,a%b));
    }

    public void Solve(){
        int n = in.nextInt();
        int g, t = -1, x;
        g = x = 0;
        for(int i = 0; i < n ; i++){
            x = in.nextInt();
            if(t < 0) t = x;
            g = gcd(g, x);
        }
        int ans = x / g;
        if(t == 0) ans++;
        out.println(ans);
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