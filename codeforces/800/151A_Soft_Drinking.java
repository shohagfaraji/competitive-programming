import java.util.*;
import static java.lang.Math.min;

public class SolveJava{
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);
        
        int n, k, l, c, d, p, nl, np;
        n = in.nextInt();
        k = in.nextInt();
        l = in.nextInt();
        c = in.nextInt();
        d = in.nextInt();
        p = in.nextInt();
        nl = in.nextInt();
        np = in.nextInt();
        
        int x, y, z, s;
        
        x = (k * l) / nl;
        y = c * d;
        z = p / np;
        
        s = (min(x, min(y, z))) / n;
        
        System.out.println(s);
    }
}
