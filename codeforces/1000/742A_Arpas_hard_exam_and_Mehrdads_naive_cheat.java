import java.io.*;
import java.util.*;

public class SolveJava {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n = in.nextInt();
        if(n == 0) {
            out.println(1);
        } else if(n % 4 == 1) {
            out.println(8);
        } else if (n % 4 == 2) {
            out.println(4);
        } else if (n % 4 == 3) {
            out.println(2);
        } else out.println(6);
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