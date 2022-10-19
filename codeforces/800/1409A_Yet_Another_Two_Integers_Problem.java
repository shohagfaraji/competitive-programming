import java.util.*;
import java.lang.Math.*;

public class SolveJava{
    public static void main(String args[]) {
        Scanner in = new Scanner(System.in);
        
        int ts = in.nextInt();
        
        while(ts-- > 0){
            int x, y;
        
            x = in.nextInt();
            y = in.nextInt();
            
            int ans = (Math.abs(x - y) + 9) / 10;
            
            System.out.println(ans);
        }
    }
}