import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        String s = in.next();
        int n = s.length(), p = -1;
        for(int i = 1 ; i < n - 1 ; i++){
            if(s.charAt(i) == 'a'){
                p = i;
                break;
            }
        }
        if(p > 0){
            out.print(s.substring(0, p)+" ");
            out.println("a "+s.substring(p + 1));
        } else {
            out.print(s.charAt(0)+" ");
            out.print(s.substring(1, n - 1));
            out.println(" "+s.charAt(n - 1));
        }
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