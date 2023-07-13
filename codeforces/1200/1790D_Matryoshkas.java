import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int N = (int) (1e9+7);
        int n = in.nextInt();
        Map<Integer, Integer> m = new HashMap<>();
        ArrayList<Integer> A = new ArrayList<>();
        for(int i = 0 ; i < n ; i++){
            int x = in.nextInt();
            m.put(x, m.getOrDefault(x, 0) + 1);
            A.add(x); A.add(x+1);
        }
        Collections.sort(A);
        int lst = 0, c = 0;
        for(int i : A){
            int x = m.getOrDefault(i, 0);
            c += Math.max(0, x - lst);
            lst = x;
        }
        out.println(c);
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