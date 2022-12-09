import java.util.*;

public class SolveJava{
    public static void main(String args[]) {
        Scanner in = new Scanner(System.in);
        
        int ts = in.nextInt();
        while(ts-- > 0){
            int n = in.nextInt();
            if(n % 2 == 0 && n % 4 != 0) System.out.println("NO");
            else{
                System.out.println("YES");
                int i;
                for(i = 2 ; i <= n ; i += 2){
                    System.out.print(i + " ");
                }
                for(i = 1 ; i < n - 1 ; i += 2) System.out.print(i + " ");
                System.out.println(i + (n / 2));
            }
        }
    }
}