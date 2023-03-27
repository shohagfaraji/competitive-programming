import java.util.*;

public class solveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0){
            Long n, m;
            n = in.nextLong();
            m = in.nextLong();
            Long s = 0L, S, mn = 1000000001L, mx = -1L;
            for(int i = 0 ; i < n ; i++){
                Long x = in.nextLong();
                if(x > mx) mx = x;
                if(x < mn) mn = x;
                s += x;
            }
            S = s + (2 * mx) - (mx + mn) + n;
            System.out.println(S <= m ? "YES" : "NO");
        }
    }
}