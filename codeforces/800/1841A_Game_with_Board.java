import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class SolveJava {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n = in.nextInt();
        boolean ck = (n <= 4);
        out.println(ck ? "Bob" : "Alice");
    }

    public static void main(String[] args) {
        in = new Scanner(System.in);
        out = new PrintWriter(System.out);

        int ts = in.nextInt();
        while(ts-- > 0){
            new SolveJava().Solve();
        }

        in.close();
        out.close();
    }
}