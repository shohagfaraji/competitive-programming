import java.util.*;

public class SolveJava{
    public static void main(String args[]) {
        Scanner in = new Scanner(System.in);
        
        int t = in.nextInt();
        
        while(t-- > 0){
            int n = in.nextInt();
            int m = in.nextInt();
            
            if(n == 1 || m == 1) System.out.println("1 " + m);
            else System.out.println(--n + " " + --m);
        }
    }
}