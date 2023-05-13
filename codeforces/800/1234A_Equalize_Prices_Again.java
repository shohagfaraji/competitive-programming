import java.util.*;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0) {
            int n = in.nextInt(), s = 0;
            int[] a = new int[n];
            for(int i = 0 ; i < n ; i++){
                int t = in.nextInt();
                s += t;
            }
            int ans = s / n;
            if(s % n != 0) ans++;
            System.out.println(ans);
        }

        in.close();
    }
}