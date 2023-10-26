import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n, l, r, x;
        n = in.nextInt();
        l = in.nextInt();
        r = in.nextInt();
        l--;
        ArrayList<Integer> A = new ArrayList<>();
        for(int i = 1 ; i <= n ; i++){
            x = (l / i + 1) * i;
            if(x > r){
                out.print("NO");
                return;
            } else A.add(x);
        }
        out.println("YES");
        for(int i : A){
            out.print(i+" ");
        }
    }

    public static void main(String[] args) {
        in = new Scanner(System.in);
        out = new PrintWriter(System.out);

        int ts = in.nextInt();
        while(ts-- > 0){
            new Main().Solve();
            out.println();
        }

        in.close();
        out.close();
    }
}