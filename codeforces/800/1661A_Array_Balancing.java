import java.util.*;
import java.lang.Math;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0){
            int n = in.nextInt();
            int a[] = new int[n];
            int b[] = new int[n];
            for(int i = 0 ; i < n ; i++){
                a[i] = in.nextInt();
            }
            for(int i = 0 ; i < n ; i++){
                b[i] = in.nextInt();
            }
            long s = 0;
            for(int i = 0 ; i < n ; i++){
                if(a[i] < b[i]){
                    int t = a[i];
                    a[i] = b[i];
                    b[i] = t;
                }
            }
            for(int i = 1 ; i < n ; i++){
                s += Math.abs(a[i] - a[i-1]);
            }
            for(int i = 1 ; i < n ; i++){
                s += Math.abs(b[i] - b[i-1]);
            }
            System.out.println(s);
        }
    }
}
