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
        for(int i = 1 ; i <= n ; i++){
            boolean ck = true;
            for(int j = 1 ; j <= n ; j++){
                int x = in.nextInt();
                ck &= (x != 1 && x != 3);
            }
            if(ck) A.add(i);
        }
        n = A.size();
        out.println(n);
        for(int i = 0 ; i < n ; i++)
            out.print(A.get(i)+" ");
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