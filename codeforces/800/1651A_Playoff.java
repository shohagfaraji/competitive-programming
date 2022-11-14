import java.util.*;
import java.lang.Math;

public class SolveJava{
    public static void main(String args[]) {
        Scanner in = new Scanner(System.in);
        
        int ts = in.nextInt();
        
        while(ts-- > 0){
            int n = in.nextInt();
            
            System.out.println(String.format("%.0f", Math.pow(2, n) - 1));
        }
    }
}