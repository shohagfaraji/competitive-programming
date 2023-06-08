import java.io.*;
import java.util.*;

public class SolveJava {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int[] a = new int[26];
        String s = in.next();
        int n = s.length();
        for(int i = 0 ; i < n ; i++){
            a[s.charAt(i) - 97]++;
        }
        int c = 0, c1 = 0;
        for(int i = 0 ; i < 26 ; i++){
            if (a[i] == 1) c1++;
            else if (a[i] > 1) c++;
        }
        out.println(c + (c1 / 2));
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