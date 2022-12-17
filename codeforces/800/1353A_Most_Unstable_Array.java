import java.util.*;

public class SolveJava{
    public static void main(String args[]) {
        Scanner in = new Scanner(System.in);
        
        int ts = in.nextInt();
        while(ts-- > 0){
            int n = in.nextInt(), m = in.nextInt();
            if(n == 1) System.out.println(0);
            else if(n == 2) System.out.println(m);
            else System.out.println(2 * m);
        }
    }
}