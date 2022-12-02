import java.util.*;

public class SolveJava{
    public static void main(String args[]) {
        Scanner in = new Scanner(System.in);
        
        int ts = in.nextInt();
        while(ts-- > 0){
            Long n, m, x;
            n = in.nextLong();
            m = in.nextLong();
            x = in.nextLong();
            Long p, q;
            --x;
            p = x % n;
            q = (x / n) + 1;
            System.out.println(p * m + q);
        }
    }
}