import java.util.*;

public class SolveJava{
    public static void main(String args[]){
        Scanner in = new Scanner(System.in);
        
        int ts = in.nextInt();
        
        while(ts-- > 0){
            int n = in.nextInt(), ae = 0, ao = 0;
            int[] a = new int[n];
        
            for(int i = 0 ; i < n ; i++){
                a[i] = in.nextInt();
                if(a[i] % 2 != i % 2){
                    if(a[i] % 2 == 0) ae++;
                    else ao++;
                }
            }
        
            if(ae == ao) System.out.println(ae);
            else System.out.println(-1);
        }
    }
}