import java.io.*;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve() {
        String s = in.next();
        int n = s.length(), x, y;
        x = y = n + 1;
        boolean ck = false, ck1 = false;
        for(int i = n - 1 ; i >= 0 ; i--){
            char c = s.charAt(i);
            if(ck){
                if(c == '0' || c == '5'){
                    x = n - i;
                    break;
                }
            }
            if(ck1){
                if(c == '2' || c == '7'){
                    y = n - i;
                    break;
                }
            }
            if(c == '0' && !ck) ck = true;
            if(c == '5' && !ck1) ck1 = true;
        }
        out.println(Math.min(x, y) - 2);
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