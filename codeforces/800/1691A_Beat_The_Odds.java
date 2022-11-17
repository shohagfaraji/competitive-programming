import java.util.*;

public class SolveJava{
    public static void main(String args[]) {
        Scanner in = new Scanner(System.in);
        
        int ts = in.nextInt();
        
        while(ts-- > 0){
            int n = in.nextInt(), od = 0, x;
            for(int i = 0 ; i < n ; i++){
                x = in.nextInt();
                if(x % 2 == 1) od++;
            }
            if(od < n-od) System.out.println(od);
            else System.out.println(n-od);
        }
    }
}