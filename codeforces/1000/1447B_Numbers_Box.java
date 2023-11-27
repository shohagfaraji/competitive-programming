import java.io.*;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n, m, ng = 0;
        n = in.nextInt();
        m = in.nextInt();
        int x, s = 0, mn = (1<<31)-1;
        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < m ; j++){
                x = in.nextInt();
                if(x < 1) {ng++; x *= -1;}
                mn = Math.min(mn, x);
                s += x;
            }
        }
        out.println((ng & 1) == 1 ? s - (mn<<1) : s);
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