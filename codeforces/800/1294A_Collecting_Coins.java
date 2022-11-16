import java.util.*;

public class SolveJava{
    public static void main(String args[]) {
        Scanner in = new Scanner(System.in);
        
        int ts = in.nextInt();
        
        while(ts-- > 0){
            Long a, b, c, n, s, x;
            a = in.nextLong();
            b = in.nextLong();
            c = in.nextLong();
            n = in.nextLong();
            
            s = a + b + c + n;
            
            x = (s / 3);
            
            if(s % 3 == 0 && a <= x && b <= x && c <= x) System.out.println("YES");
            else System.out.println("NO");
        }
    }
}