import java.util.*;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int n = in.nextInt();
        String S, T;
        S = in.next();
        T = in.next();
        int mvs = 0;
        for(int i = 0 ; i < n ; i++){
            int s = (int)(S.charAt(i) - 48);
            int t = (int)(T.charAt(i) - 48);
            int mx = Math.max(s, t), mn = Math.min(s, t);
            int f = mx - mn, b = (9 - mx) + mn + 1;
            mvs += Math.min(f, b);
        }
        System.out.println(mvs);
        in.close();
    }
}