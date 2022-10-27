import java.util.*;

public class SolveJava{
    public static void main(String args[]) {
        Scanner in = new Scanner(System.in);
        
        int n = in.nextInt(), s = 0;
        
        while(n-- > 0){
            int m = in.nextInt();
            s += m;
        }
        System.out.println(s);
    }
}