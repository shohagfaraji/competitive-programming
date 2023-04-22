import java.util.*;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);
        int n = in.nextInt();
        int[] a = new int[n];
        for(int i = 0 ; i < n ; i++){
            a[i] = in.nextInt();
        }
        Long s = (long) (a[n-1]*1L);
        for(int i = n - 1 ; i > 0 ; i--){
            if(a[i-1] >= a[i]) a[i-1] = (a[i] > 1 ? a[i]-1 : 0);
            s += a[i-1];
        }
        System.out.println(s);
    }
}