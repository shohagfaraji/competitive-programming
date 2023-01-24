import java.util.*;

public class SolveJava{
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);
        
        int ts = in.nextInt();
        while(ts-- > 0){
            Long n = in.nextLong(), k = in.nextLong();
            boolean ck = true;
            if(k * k > n || n % 2 != k % 2) ck = false;
            System.out.println(ck ? "YES" : "NO");
        }
    }
}