import java.util.*;

public class SolveJava{
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);
        
        int ts = in.nextInt();
        while(ts-- > 0){
            int n = in.nextInt(), k, s;
            k = in.nextInt();
            s = (k - 1) / (n - 1);
            System.out.println(k + s);
        }
    }
}