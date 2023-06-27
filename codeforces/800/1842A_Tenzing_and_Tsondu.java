import java.awt.*;
import java.io.*;
import java.lang.reflect.Array;
import java.util.*;

public class Main {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n = in.nextInt();
        int m = in.nextInt();
        ArrayList<Integer> A = new ArrayList<>();
        Long sA = 0L, sB = 0L;
        for(int i = 0 ; i < n ; i++){
            int x = in.nextInt();
            sA += x;
            A.add(x);
        }
        ArrayList<Integer> B = new ArrayList<>();
        for(int i = 0 ; i < m ; i++){
            int x = in.nextInt();
            sB += x;
            B.add(x);
        }
        if(sA > sB){
            out.println("Tsondu");
        } else if(sA < sB){
            out.println("Tenzing");
        } else out.println("Draw");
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