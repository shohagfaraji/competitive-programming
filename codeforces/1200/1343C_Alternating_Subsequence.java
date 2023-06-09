import java.io.*;
import java.util.*;

public class SolveJava {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        int n = in.nextInt();
        ArrayList<Integer> a = new ArrayList<>(n);
        for(int i = 0 ; i < n ; i++){
            int x = in.nextInt();
            a.add(x);
        }
        Long s = 0L;
        for(int i = 0 ; i < n ; i++){
            int mx = a.get(i);
            if(mx < 0){
                while(i < n){
                    mx = Math.max(mx, a.get(i));
                    i++;
                    if(i < n && a.get(i) > 0){
                        i--;
                        break;
                    }
                }

            } else {
                while(i < n){
                    mx = Math.max(mx, a.get(i));
                    i++;
                    if(i < n && a.get(i) < 0){
                        i--;
                        break;
                    }
                }
            }
            s += mx;
        }
        out.println(s);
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