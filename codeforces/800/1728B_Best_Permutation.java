import java.util.*;

public class SolveJava{
    public static void main(String args[]) {
        Scanner in = new Scanner(System.in);
        
        int ts = in.nextInt();
        while(ts-- > 0){
            int n = in.nextInt();
            for(int i = n - 3 ; i > 1 ; i--){
                System.out.print(i + " ");
            }
            System.out.println((n - 2) + " 1 " + (n - 1) + " " + n);
        }
    }
}