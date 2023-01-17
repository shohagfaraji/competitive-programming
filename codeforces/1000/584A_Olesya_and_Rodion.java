import java.util.*;

public class SolveJava{
    
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);
        
        int n, t;
        n = in.nextInt();
        t = in.nextInt();
        if(n == 1 && t > 9) System.out.println(-1);
        else if(t > 9){
            for(int i = 1 ; i < n ; i++){
                System.out.print(8);
            }
            System.out.print(0);
        }
        else{
            for(int i = 0 ; i < n ; i++){
                System.out.print(t);
            }
        }
    }
}