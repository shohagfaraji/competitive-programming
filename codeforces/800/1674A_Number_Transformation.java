import java.util.*;

public class SolveJava{
    public static void main(String args[]) {
        Scanner in = new Scanner(System.in);
        
        int ts = in.nextInt();
        while(ts-- > 0){
            int x, y;
            x = in.nextInt();
            y = in.nextInt();
            if(y % x != 0) System.out.println("0 0");
            else System.out.println(1 + " " + y / x);
        }
    }
}