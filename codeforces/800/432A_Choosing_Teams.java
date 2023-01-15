import java.util.*;

public class SolveJava{
    
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);
        
        int n, k, c = 0, x;
        n = in.nextInt();
        k = in.nextInt();
        for(int i = 0 ; i < n ; i++){
            x = in.nextInt();
            if(x <= (5 - k)) c++;
        }
        System.out.println(c / 3);
    }
}