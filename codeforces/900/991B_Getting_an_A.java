import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n = in.nextInt();
        int[] a = new int[n];
        int s = 0;
        for(int i = 0 ; i < n ; i++) {
            a[i] = in.nextInt();
            s += a[i];
        }
        double av = (s / n) + (1.0 * s % n) / n;
        if(av >= 4.5){
            out.println(0);
            return;
        }
        Arrays.sort(a);
        for(int i = 0 ; i < n ; i++){
            s -= a[i];
            s += 5;
            av = (s / n) + (1.0 * s % n) / n;
            if(av >= 4.5){
                out.println(i+1);
                return;
            }
        }
        out.println("Bye!");
    }

    public static void main(String[] args) {
        in = new Scanner(System.in);
        out = new PrintWriter(System.out);

        int ts = 1;
        while(ts-- > 0){
            new Main().Solve();
            out.println();
        }

        in.close();
        out.close();
    }
}