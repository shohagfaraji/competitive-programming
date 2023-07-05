import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n = in.nextInt();
        in.nextLine();
        String s = in.nextLine();
        int c = 0, ck = 0;
        for(int i = 0 ; i < (n / 2) ; i++){
            if(s.charAt(i) != s.charAt(n-i-1)) c++;
            else if(c > 0){
                ck++;
                c = 0;
            }
        }
        if(c > 0) ck++;
        out.println(ck <= 1 ? "Yes" : "No");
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