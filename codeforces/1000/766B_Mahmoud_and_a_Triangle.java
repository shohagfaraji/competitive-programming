import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n = in.nextInt();
        ArrayList<Integer> A = new ArrayList<>();
        for(int i = 0 ; i < n ; i++){
            int x = in.nextInt();
            A.add(x);
        }
        A.sort(Comparator.naturalOrder());
        for(int i = 1 ; i < n - 1 ; i++){
            if(A.get(i) + A.get(i-1) > A.get(i + 1)){
                out.println("YES");
                return;
            }
        }
        out.println("NO");
    }

    public static void main(String[] args) {
        in = new Scanner(System.in);
        out = new PrintWriter(System.out);

        int ts = 1;
        while(ts-- > 0){
            new Main().Solve();
        }

        in.close();
        out.close();
    }
}