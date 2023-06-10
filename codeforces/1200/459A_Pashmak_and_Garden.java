import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class SolveJava {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int[] a = new int[4];
        for(int i = 0 ; i < 4 ; i++){
            a[i] = in.nextInt();
        }
        boolean ck = (Math.abs(a[0] - a[2]) != Math.abs(a[1] - a[3]));
        if(a[0] != a[2] && a[1] != a[3] && ck) {
            out.println(-1);
        } else if (a[0] == a[2]) {
            int x = a[0] + Math.abs(a[1] - a[3]);
            int y = a[2] + Math.abs(a[1] - a[3]);
            out.println(x+" "+a[1]+" "+y+" "+a[3]);
        } else if (a[1] == a[3]) {
            int x = a[1] + Math.abs(a[0] - a[2]);
            int y = a[3] + Math.abs(a[0] - a[2]);
            out.println(a[0]+" "+x+" "+a[2]+" "+y);
        } else {
            out.println(a[0]+" "+a[3]+" "+a[2]+" "+a[1]);
        }
    }

    public static void main(String[] args) {
        in = new Scanner(System.in);
        out = new PrintWriter(System.out);

        int ts = 1;
        while(ts-- > 0){
            new SolveJava().Solve();
        }

        in.close();
        out.close();
    }
}