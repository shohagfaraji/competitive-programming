import java.util.*;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0) {
            int n = in.nextInt();
            Long[] a = new Long[n];
            for(int i = 0 ; i < n ; i++){
                a[i] = in.nextLong();
            }
            Long s = 0L;
            for(int i = 1 ; i < n ; i++){
                s = Math.max(s, a[i] * a[i-1]);
            }
            System.out.println(s);
        }

        in.close();
    }
}