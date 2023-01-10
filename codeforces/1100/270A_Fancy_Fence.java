import java.util.*;

public class SolveJava{
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);
        
        int ts = in.nextInt();
        while(ts-- > 0){
            int n = in.nextInt();
            if(360 % (180 - n) == 0) System.out.println("YES");
            else System.out.println("NO");
        }
    }
}