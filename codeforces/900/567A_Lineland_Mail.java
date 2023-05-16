import java.util.*;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int n = in.nextInt();
        int[] a = new int[n];
        for(int i = 0 ; i < n ; i++){
            a[i] = in.nextInt();
        }
        int mn = 0, mx = 0;
        for(int i = 0 ; i < n ; i++){
            if(i == 0){
                mn = Math.abs(a[i] - a[i+1]);
                mx = Math.abs(a[n-1] - a[i]);
            } else if(i == n - 1){
                mn = Math.abs(a[i] - a[i-1]);
                mx = Math.abs(a[i] - a[0]);
            } else {
                mn = Math.abs(a[i] - a[i+1]);
                mx = Math.abs(a[i] - a[n-1]);
                mn = Math.min(mn, Math.abs(a[i] - a[i-1]));
                mx = Math.max(mx, Math.abs(a[i] - a[0]));
            }
            System.out.println(mn+" "+mx);
        }
        
        in.close();
    }
}