import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        String s = in.next();
        int n = s.length(), mx = 0, i, t = 0;
        for(i = 0 ; i < n ; i++){
            if(s.charAt(i) == 'R'){
                if(mx == 0) mx = i + 1;
                else if(mx < i - t) mx = i - t;
                t = i;
            }
        }
        if(mx == 0) mx = n + 1;
        else mx = Math.max(mx, n - t);
        out.println(mx);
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