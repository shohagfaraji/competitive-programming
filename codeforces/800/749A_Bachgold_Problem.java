import java.util.*;

public class SolveJava{
    public static void main(String args[]) {
        Scanner in = new Scanner(System.in);
        
        int n = in.nextInt();
        if(n % 2 == 0){
            n /= 2;
            System.out.println(n + "\n");
            for(int i = 0 ; i < n ; i++){
                System.out.print(2 + " ");
            }
        }
        else{
            n /= 2;
            System.out.println(n + "\n");
            for(int i = 0 ; i < n - 1 ; i++){
                System.out.print(2 + " ");
            }
            System.out.print(3);
        }
    }
}