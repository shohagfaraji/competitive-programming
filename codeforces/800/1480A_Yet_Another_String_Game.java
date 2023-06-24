import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        String s = in.next();
        int n = s.length();
        for(int i = 0 ; i < n ; i++){
            if((i & 1) == 0){
                if(s.charAt(i) == 'a'){
                    out.print('b');
                } else {
                    out.print('a');
                }
            } else {
                if(s.charAt(i) == 'z'){
                    out.print('y');
                } else {
                    out.print('z');
                }
            }
        }
        out.println();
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