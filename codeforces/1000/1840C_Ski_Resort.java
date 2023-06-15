import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class SolveJava {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n = in.nextInt();
        int k = in.nextInt();
        int q = in.nextInt();
        int[] a = new int[n+1];
        for(int i = 1 ; i <= n ; i++){
            int x = in.nextInt();
            a[i] = (x > q ? 0 : 1);
        }
        for(int i = 1 ; i <= n ; i++){
            if(a[i] == 0) continue;
            a[i] = a[i-1] + a[i];
        }
        ArrayList<Integer> A = new ArrayList<>();
        A.add(a[n]);
        Long S = 0L;
        for(int i = n ; i > 0 ; i--){
            if(a[i] == 0) A.add(a[i-1]);
        }
        for(int i = 0 ; i < A.size() ; i++){
            int t = A.get(i);
            for(int j = k ; j <= t ; j++){
                S += (t + 1 - j);
            }
        }
        out.println(S);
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