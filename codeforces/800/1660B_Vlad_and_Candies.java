import java.util.*;

public class SolveJava {
    public static void main(String[] args) {
        Scanner in = new Scanner(System.in);
        int ts = in.nextInt();
        while(ts-- > 0){
            int n = in.nextInt();
            int a[] = new int[n];
            for(int i = 0 ; i < n ; i++){
                a[i] = in.nextInt();
            }
            if(n == 1){
                if(a[0] < 2) System.out.println("YES");
                else System.out.println("NO");
            }
            else{
                Arrays.sort(a);
                if(a[n - 1] - a[n - 2] < 2) System.out.println("YES");
                else System.out.println("NO");
            }
            
        }
    }
}
