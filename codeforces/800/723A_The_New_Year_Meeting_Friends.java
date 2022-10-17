import java.util.*;
import java.lang.Math.*;

public class SolveJava{
    public static void main(String args[]) {
        Scanner in = new Scanner(System.in);
        
        int a[] = new int [3];
        
        for(int i = 0 ; i < 3 ; i++){
            a[i] = in.nextInt();
        }
        
        Arrays.sort(a);
        
        int ans = (a[2] - a[1]) + (a[1] - a[0]);
        
        System.out.println(ans);
    }
}