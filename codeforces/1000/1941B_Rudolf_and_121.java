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
        for(int i = 0 ; i < n ; i++)
            a[i] = in.nextInt();
        int x = 0;
        for(int i = 2 ; i < n ; i++){
            if(a[i-2] < 0){
                out.println("NO");
                return;
            }
            x = a[i-2];
            a[i-2] = 0;
            a[i-1] -= (x<<1);
            a[i] -= x;
        }
        out.println((a[n-1]!=0||a[n-2]!=0)?"NO":"YES");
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