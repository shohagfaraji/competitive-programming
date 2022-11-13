import java.util.*;

public class SolveJava{
    public static void main(String args[]) {
        Scanner in = new Scanner(System.in);
        
        int ts = in.nextInt();
        
        while(ts-- > 0){
            int a, b, c, d, s;
            a = in.nextInt();
            b = in.nextInt();
            c = in.nextInt();
            d = in.nextInt();
            
            s = a + b + c + d;
            
            if(s == 4) System.out.println(2);
            else if(s > 0) System.out.println(1);
            else System.out.println(0);
        }
    }
}