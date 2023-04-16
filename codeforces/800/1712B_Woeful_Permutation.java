import java.util.*;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0){
            int n = in.nextInt();
            if(n % 2 == 1){
                System.out.print(1 + " ");
                for(int i = 3 ; i <= n ; i+=2){
                    System.out.print(i+ " " +(i - 1)+ " ");
                }
            } else {
                for(int i = 2 ; i <= n ; i+=2){
                    System.out.print(i+ " " +(i - 1)+ " ");
                }
            }
            System.out.println();
        }
    }
}