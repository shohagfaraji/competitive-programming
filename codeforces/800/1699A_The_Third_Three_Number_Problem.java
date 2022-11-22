import java.util.*;

public class SolveJava{
    public static void main(String args[]) {
        Scanner in = new Scanner(System.in);
        
        int ts = in.nextInt();
        while(ts-- > 0){
            int n = in.nextInt();
            
            if(n % 2 == 1) System.out.println(-1);
            else System.out.println("0 0 " + (n / 2));
        }
    }
}