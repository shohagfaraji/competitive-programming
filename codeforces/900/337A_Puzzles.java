import java.util.*;

public class SolveJava{
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);
        
        int n = in.nextInt(), m = in.nextInt(), ans = 1001;
        int a[] = new int[m];
        for(int i = 0 ; i < m ; i++){
            a[i] = in.nextInt();
        }
        Arrays.sort(a);
        --n;
        for(int i = n ; i < m ; i++){
            ans = Math.min(ans, a[i] - a[i - n]);
        }
        System.out.println(ans);
    }
}