import java.util.*;

public class solveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0){
            Long n = in.nextLong();
            Long k = in.nextLong();
            System.out.println((n % 2 == 0 || (n - k) % 2 == 0) ? "YES" : "NO");
        }
    }
}