import java.util.*;

public class solveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0){
            int n = in.nextInt();
            int[] a = new int[n];
            Long s = 0L;
            for(int i = 0 ; i < n ; i++){
                a[i] = in.nextInt();
                if(i % 2 == 1){
                    s += a[i];
                } else {
                    s -= a[i];
                }
            }
            System.out.println((n % 2 == 1) || s >= 0 ? "YES" : "NO");
        }
    }
}