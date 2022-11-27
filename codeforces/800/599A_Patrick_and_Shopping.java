import java.util.*;

public class SolveJava{
    public static void main(String args[]) {
        Scanner in = new Scanner(System.in);
        
        Long a, b, c, x, y;
        a = in.nextLong();
        b = in.nextLong();
        c = in.nextLong();
        x = Math.min(a + b + c, 2 * (a + b));
        y = Math.min(2 * (a + c), 2 * (b + c));
        x = Math.min(x, y);
        System.out.println(x);
    }
}