import java.io.*;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve() {
        int n = in.nextInt();
        boolean ck = true;
        int lst = 0;
        for(int i = 0 ; i < n ; i++){
            int x = in.nextInt();
            if(i == 0) lst = x;
            if((Math.abs(lst - x) & 1) == 1)
                ck =false;
            lst = x;
        }
        out.println(ck ? "YES" : "NO");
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