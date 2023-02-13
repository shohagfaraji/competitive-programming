import java.util.*;
import java.lang.Math;

public class SolveJava{
        public static void main(String[] args){
            Scanner in = new Scanner(System.in);
            
            int ts = in.nextInt();
            while(ts-- > 0){
                int n = in.nextInt(), s = 0;
                int a[] = new int[n];
                for(int i = 0 ; i < n ; i++){
                    a[i] = in.nextInt();
                    s += a[i];
                }
                System.out.println(s <= 0 || s < n ? 1 : s - n);
            }
    }
}