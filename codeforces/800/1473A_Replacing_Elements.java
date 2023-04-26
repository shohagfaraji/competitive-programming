import java.util.*;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0){
            int n, d;
            n = in.nextInt();
            d = in.nextInt();
            int[] a = new int[n];
            boolean ck = false;
            for(int i = 0 ; i < n ; i++){
                a[i] = in.nextInt();
                if(a[i] > d) ck = true;
            }
            if(ck == false){
                System.out.println("YES");
            } else {
                Arrays.sort(a);
                System.out.println(a[0] + a[1] <= d ? "YES" : "NO");
            }
        }
    }
}