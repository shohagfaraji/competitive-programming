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
        int lst = -1, ans = 0, a = 0, b = 0, x;
        for(int i = 0 ; i < n ; i++){
            x = in.nextInt();
            if(i == 0){
                lst = x;
                if(x == 1) a++;
                else b++;
                continue;
            }
            if(x == lst){
                if(lst == 1) a++;
                else b++;
            } else {
                if(lst == 1){
                    A.add(a);
                    b++; a = 0;
                } else {
                    A.add(b);
                    a++; b = 0;
                }
            }
            lst = x;
        }
        if(a > 0) A.add(a);
        if(b > 0) A.add(b);
        for(int i = 1, mn ; i < A.size() ; i++){
            mn = Math.min(A.get(i), A.get(i-1));
            ans = Math.max(ans, 2 * mn);
        }
        out.println(ans);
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