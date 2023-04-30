import java.util.*;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);
        
        int n, m, k;
        n = in.nextInt();
        m = in.nextInt();
        k = in.nextInt();
        System.out.println(n <= m && n <= k ? "YES" : "NO");
    }
}