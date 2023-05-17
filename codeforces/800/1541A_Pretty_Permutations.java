import java.util.*;
import java.util.stream.IntStream;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0) {
            int n = in.nextInt();
            if((n & 1) == 1){
                int t;
                int[] a = IntStream.rangeClosed(1, n).toArray();
                for(int i = 1 ; i < n ; i += 2){
                    t = a[i-1];
                    a[i-1] = a[i];
                    a[i] = t;
                }
                t = a[n-1];
                a[n-1] = a[n-2];
                a[n-2] = t;
                for(int i = 0 ; i < n ; i++){
                    System.out.print(a[i]+" ");
                }
            } else {
                for(int i = 2, j = 1; j <= n ; j += 2){
                    System.out.print(i+" "+j+" ");
                    i += 2;
                }
            }
            System.out.println();
        }

        in.close();
    }
}