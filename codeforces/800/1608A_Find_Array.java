import java.util.*;

public class SolveJava{
    public static void main(String args[]) {
        Scanner in = new Scanner(System.in);
        
        int ts = in.nextInt();
        while(ts-- > 0){
            int n = in.nextInt();
            for(int i = 12 ; i < n+12 ; i++){
                System.out.print(i + " ");
            }
        }
    }
}