import java.util.*;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0){
            int n, l, r, k;
            n = in.nextInt();
            l = in.nextInt();
            r = in.nextInt();
            k = in.nextInt();
            int[] a = new int[n];
            int s = 0, e = 0, c = 0;
            for(int i = 0 ; i < n ; i++){
                a[i] = in.nextInt();
                if(a[i] < l) s++;
                if(a[i] > r) e++;
            }
            Arrays.sort(a);
            for(int i = s ; i < s + n - (s + e) ; i++){
                if(k < a[i]) break;
                k -= a[i];
                c++;
            }
            System.out.println(c);
        }
        in.close();
    }
}