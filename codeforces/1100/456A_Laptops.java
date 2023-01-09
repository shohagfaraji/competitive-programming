import java.util.*;

public class SolveJava{
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);
        
        int n = in.nextInt(), ck = 0;
        while(n-- > 0){
            int a = in.nextInt();
            int b = in.nextInt();
            if(a < b) ck = 1;
        }
        if(ck == 1) System.out.println("Happy Alex");
        else System.out.println("Poor Alex");
    }
}