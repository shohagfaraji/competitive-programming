import java.util.*;

public class SolveJava{
    public static void main(String args[]){
        Scanner in = new Scanner(System.in);
        
        int ts = in.nextInt();
        
        while(ts-- > 0){
            int a, b, n;
            a = in.nextInt();
            b = in.nextInt();
            n = in.nextInt();
            
            int c = 0;
            
            while(a <= n){
                if(a > b){
                    a = a + b;
                    b = a - b;
                    a = a - b;
                }
                a += b;
                c++;
            }
            System.out.println(c);
        }
    }
}